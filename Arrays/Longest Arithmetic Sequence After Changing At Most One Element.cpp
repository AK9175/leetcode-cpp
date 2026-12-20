  class Solution {
      struct State {
          int length;
          int difference;
          int lastValue;
      };

      void addState(vector<State>& states, State candidate) {
          for (State& state : states) {
              if (state.difference == candidate.difference &&
                  state.lastValue == candidate.lastValue) {
                  state.length = max(state.length, candidate.length);
                  return;
              }
          }

          states.push_back(candidate);
      }

  public:
      int longestArithmetic(vector<int>& nums) {
          int n = nums.size();

          State keepNoRep = {
              1,
              0,
              nums[0]
          };

          State previousKeepNoRep = keepNoRep;
          vector<State> keepOneRep;

          int answer = 1;

          for (int i = 1; i < n; i++) {
              vector<State> nextKeepOneRep;

              // Extend every previous one-replacement candidate.
              for (State state : keepOneRep) {
                  if (nums[i] - state.lastValue == state.difference) {
                      addState(nextKeepOneRep, {
                          state.length + 1,
                          state.difference,
                          nums[i]
                      });
                  }
              }

              // Replace the current element.
              if (keepNoRep.length >= 2) {
                  int replacementValue =
                      keepNoRep.lastValue + keepNoRep.difference;

                  addState(nextKeepOneRep, {
                      keepNoRep.length + 1,
                      keepNoRep.difference,
                      replacementValue
                  });
              }

              // Replace the previous element.
              if (i >= 2) {
                  // Replace the first element: [x, nums[1], nums[2]].
                  if (i == 2) {
                      int diff = nums[2] - nums[1];

                      addState(nextKeepOneRep, {
                          3,
                          diff,
                          nums[2]
                      });
                  }

                  int gap = nums[i] - previousKeepNoRep.lastValue;

                  if (previousKeepNoRep.length == 1) {
                      if (gap % 2 == 0) {
                          addState(nextKeepOneRep, {
                              3,
                              gap / 2,
                              nums[i]
                          });
                      }
                  } else {
                      int diff = previousKeepNoRep.difference;

                      if (nums[i] -
                              previousKeepNoRep.lastValue ==
                          2 * diff) {
                          addState(nextKeepOneRep, {
                              previousKeepNoRep.length + 2,
                              diff,
                              nums[i]
                          });
                      }
                  }
              }

              // Start a new sequence by replacing nums[i - 1].
              // The replacement can equal nums[i], giving difference 0.
              addState(nextKeepOneRep, {
                  2,
                  0,
                  nums[i]
              });

              // Update the no-replacement state.
              State nextKeepNoRep;

              if (keepNoRep.length >= 2 &&
                  nums[i] - keepNoRep.lastValue ==
                      keepNoRep.difference) {
                  nextKeepNoRep = {
                      keepNoRep.length + 1,
                      keepNoRep.difference,
                      nums[i]
                  };
              } else {
                  nextKeepNoRep = {
                      2,
                      nums[i] - nums[i - 1],
                      nums[i]
                  };
              }

              previousKeepNoRep = keepNoRep;
              keepNoRep = nextKeepNoRep;
              keepOneRep = nextKeepOneRep;

              answer = max(answer, keepNoRep.length);

              for (State state : keepOneRep) {
                  answer = max(answer, state.length);
              }
          }

          return answer;
      }
  };
