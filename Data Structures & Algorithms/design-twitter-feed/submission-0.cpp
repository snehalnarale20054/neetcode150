
class Twitter {
private:
    // Stores {timestamp, tweetId} for each user
        unordered_map<int, vector<pair<int, int>>> tweets;

            // Stores users followed by each user
                unordered_map<int, unordered_set<int>> following;

                    int time;

                    public:
                        Twitter() {
                                time = 0;
                                    }

                                        void postTweet(int userId, int tweetId) {
                                                tweets[userId].push_back({time++, tweetId});
                                                    }

                                                        vector<int> getNewsFeed(int userId) {
                                                                vector<pair<int, int>> allTweets;

                                                                        // Include user's own tweets
                                                                                for (auto tweet : tweets[userId]) {
                                                                                            allTweets.push_back(tweet);
                                                                                                    }

                                                                                                            // Include tweets of followed users
                                                                                                                    for (int followee : following[userId]) {
                                                                                                                                for (auto tweet : tweets[followee]) {
                                                                                                                                                allTweets.push_back(tweet);
                                                                                                                                                            }
                                                                                                                                                                    }

                                                                                                                                                                            // Sort by timestamp: newest first
                                                                                                                                                                                    sort(allTweets.begin(), allTweets.end(),
                                                                                                                                                                                                 [](const pair<int, int>& a,
                                                                                                                                                                                                                 const pair<int, int>& b) {
                                                                                                                                                                                                                                  return a.first > b.first;
                                                                                                                                                                                                                                               });

                                                                                                                                                                                                                                                       vector<int> feed;

                                                                                                                                                                                                                                                               // Return at most 10 most recent tweets
                                                                                                                                                                                                                                                                       for (int i = 0; i < min(10, (int)allTweets.size()); i++) {
                                                                                                                                                                                                                                                                                   feed.push_back(allTweets[i].second);
                                                                                                                                                                                                                                                                                           }

                                                                                                                                                                                                                                                                                                   return feed;
                                                                                                                                                                                                                                                                                                       }

                                                                                                                                                                                                                                                                                                           void follow(int followerId, int followeeId) {
                                                                                                                                                                                                                                                                                                                   following[followerId].insert(followeeId);
                                                                                                                                                                                                                                                                                                                       }

                                                                                                                                                                                                                                                                                                                           void unfollow(int followerId, int followeeId) {
                                                                                                                                                                                                                                                                                                                                   following[followerId].erase(followeeId);
                                                                                                                                                                                                                                                                                                                                       }
                                                                                                                                                                                                                                                                                                                                       };
                                                                                                                                                                                                                                                                                                                                       
