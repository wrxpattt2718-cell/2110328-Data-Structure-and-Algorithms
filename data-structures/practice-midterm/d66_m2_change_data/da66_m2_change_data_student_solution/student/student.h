#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <stack>
#include <queue>
#include <list>
#include <set>
#include <map>
#include <string>

using std::string;
using namespace std;
void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    // your code here
    vector<vector<queue<int>>> each;

    while (!a.empty()) {
        each.push_back(a.top());
        a.pop();
        //a.data = vector<queue>
    }

    vector<vector<queue<int>>> result;
    for (auto &e : each) {
        //e = vector<queue>
        vector<queue<int>> new_vector_queue;
        for (auto &each_queue : e) {
            //each_queue = queue
            queue<int> new_queue;
            while (!each_queue.empty()) {
                if (each_queue.front() == from) {
                    new_queue.push(to);
                } else {
                    new_queue.push(each_queue.front());
                }
                
                each_queue.pop();
            }
            new_vector_queue.push_back(new_queue);
        }
        result.push_back(new_vector_queue);
        //ตอนนี้ได้ vector<queue<int>> ที่เรียงกลับด้านกับ stack
    }

    for (auto it = result.rbegin(); it != result.rend(); it++) {
        a.push(*it);
    }
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{
    // your code here
    for (auto &e : a) {
        //e.first = string , e.second = pair<priority_queue<int> , int >
        //e.second.first = priority_queue
        //e.second.second = int

        if (e.second.second == from) {
            e.second.second = to;
        }
        priority_queue<int> new_pq;
        while (!e.second.first.empty()) {
            if (e.second.first.top() == from) {
                new_pq.push(to);
            } else {
                new_pq.push(e.second.first.top());
            }
            
            e.second.first.pop();

        }

        e.second.first = new_pq;
    }
}

void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
    // your code here

    set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> new_a;
    for (auto &e : a) {
        // e = each pair<list , map<int,pair<int,string>>
        // e.first = list
        // e.second = map
        list<int> new_list;
        map<int,pair<int,string>> new_map;

        for (auto it = e.first.begin(); it != e.first.end(); it++) {
            if (*it == from) {
                new_list.push_back(to);
            } else {
                new_list.push_back(*it);
            }
        }

        for (auto &m : e.second) {
            //m.first= key -> int
            //m.second.first = int val
            //m.second.second = string val
            int new_key = (m.first == from) ? to : m.first;
            int new_val_first = (m.second.first == from) ? to : m.second.first;
            new_map[new_key] = {new_val_first , m.second.second};
            
        }

        new_a.insert({new_list , new_map});
    }

    //a.clear();

    a = new_a;




}

#endif
