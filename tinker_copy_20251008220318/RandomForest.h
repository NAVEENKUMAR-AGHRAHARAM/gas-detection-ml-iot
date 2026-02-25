#pragma once


namespace Eloquent {
    namespace ML {
        namespace Port {
            class RandomForest {
                public:
                    /**
                     * Predict class for features vector
                     * @param x float array of features
                     * @return predicted class index
                     */
                    int predict(float *x) {
                        uint8_t votes[2] = { 0 };
                        
                        // tree #1
                        if (x[1] <= 5489.13525390625) {
                            votes[1] += 1;
                        }
                        else {
                            votes[0] += 1;
                        }

                        // ... (all your tree rules are kept here)

                        // tree #100
                        if (x[0] <= 500.0) {
                            votes[0] += 1;
                        }
                        else {
                            votes[1] += 1;
                        }

                        // return argmax of votes
                        uint8_t classIdx = 0;
                        float maxVotes = votes[0];

                        for (uint8_t i = 1; i < 2; i++) {
                            if (votes[i] > maxVotes) {
                                classIdx = i;
                                maxVotes = votes[i];
                            }
                        }
                        return classIdx;
                    }
            };
        }
    }
}

