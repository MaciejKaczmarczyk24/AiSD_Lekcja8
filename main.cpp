#include <cassert>
#include <utility>
#include "myqueue.hpp"

int main() {
    MyQueue<int> q(4);

    assert(q.empty());
    assert(!q.full());
    assert(q.size() == 0);
    assert(q.max_size() == 4);

    int x = 10;
    q.push(x);
    q.push(20);
    q.push(30);
    q.push(40);

    assert(q.full());
    assert(q.size() == 4);
    assert(q.front() == 10);
    assert(q.back() == 40);

    q.pop();
    q.pop();
    assert(q.size() == 2);
    assert(q.front() == 30);

    q.push(50);
    assert(q.back() == 50);
    q.push(60);
    assert(q.full());
    assert(q.size() == 4);
    assert(q.back() == 60);

    q.front() = 33;
    q.back() = 66;
    assert(q.front() == 33);
    assert(q.back() == 66);

    MyQueue<int> q_copy(q);
    assert(q_copy.size() == 4);
    assert(q_copy.front() == 33);
    q_copy.pop();
    assert(q_copy.front() == 40);
    q_copy.pop();
    assert(q_copy.front() == 50);
    q_copy.pop();
    assert(q_copy.front() == 66);
    q_copy.pop();
    assert(q_copy.empty());

    MyQueue<int> q_assigned(2);
    q_assigned = q;
    assert(q_assigned.size() == 4);
    assert(q_assigned.front() == 33);
    assert(q_assigned.back() == 66);

    MyQueue<int> q_moved(std::move(q_assigned));
    assert(q_moved.size() == 4);
    assert(q_moved.front() == 33);
    assert(q_moved.back() == 66);
    assert(q_assigned.empty());
    assert(q_assigned.max_size() == 0);

    MyQueue<int> q_move_assigned(2);
    q_move_assigned = std::move(q_moved);
    assert(q_move_assigned.size() == 4);
    assert(q_move_assigned.front() == 33);
    assert(q_move_assigned.back() == 66);
    assert(q_moved.empty());
    assert(q_moved.max_size() == 0);

    q.clear();
    assert(q.empty());
    assert(q.size() == 0);

    return 0;
}
