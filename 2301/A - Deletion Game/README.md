<h2><a href="https://codeforces.com/contest/2301/problem/A" target="_blank" rel="noopener noreferrer">2301A — Deletion Game</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2301A](https://codeforces.com/contest/2301/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">A. Deletion Game</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Daniel has written $$$n$$$ <span class="tex-font-style-bf">distinct</span> positive integers $$$a_1, a_2, \ldots, a_n$$$ on the board.</p><p>Daniel may perform a sequence of operations. In each operation, he chooses two integers $$$x$$$ and $$$y$$$ such that $$$x$$$, $$$y$$$, and $$$x+y$$$ are all currently written on the board. He then erases $$$x+y$$$ from the board. Note that Daniel is allowed to choose the same integer for both $$$x$$$ and $$$y$$$, even though it appears only once on the board.</p><p>For example, if the integers $$$2$$$, $$$4$$$, and $$$6$$$ are written on the board, Daniel may first choose $$$x = 2$$$ and $$$y = 4$$$ to erase $$$6$$$. He may then choose $$$x = y = 2$$$ to erase $$$4$$$.</p><p>Daniel doesn't like integers, so he wants to erase as many of them as possible. How many integers can he erase if he performs the operations optimally?</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 100$$$). The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 30$$$) — the number of integers initially on the board.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \le a_1  \lt  a_2  \lt  \ldots  \lt  a_n \le 100$$$) — the integers on the board, given in <span class="tex-font-style-bf">strictly increasing order</span>.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the maximum number of integers Daniel can erase.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id007409014135453003" id="id004847552068789063" class="input-output-copier">Copy</div></div><pre data-content="9
2
10 20
1
67
5
2 4 5 7 9
5
1 4 5 7 8
3
3 6 9
5
2 3 6 8 11
6
1 2 6 11 12 13
6
3 4 6 8 10 12
10
4 5 6 7 9 10 12 13 14 19
" id="id007409014135453003"><div class="test-example-line test-example-line-even test-example-line-0">9</div><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-odd test-example-line-1">10 20</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">67</div><div class="test-example-line test-example-line-odd test-example-line-3">5</div><div class="test-example-line test-example-line-odd test-example-line-3">2 4 5 7 9</div><div class="test-example-line test-example-line-even test-example-line-4">5</div><div class="test-example-line test-example-line-even test-example-line-4">1 4 5 7 8</div><div class="test-example-line test-example-line-odd test-example-line-5">3</div><div class="test-example-line test-example-line-odd test-example-line-5">3 6 9</div><div class="test-example-line test-example-line-even test-example-line-6">5</div><div class="test-example-line test-example-line-even test-example-line-6">2 3 6 8 11</div><div class="test-example-line test-example-line-odd test-example-line-7">6</div><div class="test-example-line test-example-line-odd test-example-line-7">1 2 6 11 12 13</div><div class="test-example-line test-example-line-even test-example-line-8">6</div><div class="test-example-line test-example-line-even test-example-line-8">3 4 6 8 10 12</div><div class="test-example-line test-example-line-odd test-example-line-9">10</div><div class="test-example-line test-example-line-odd test-example-line-9">4 5 6 7 9 10 12 13 14 19</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id002511367538055219" id="id003602808792701574" class="input-output-copier">Copy</div></div><pre data-content="1
0
3
2
2
3
3
4
6
" id="id002511367538055219"><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-even test-example-line-2">0</div><div class="test-example-line test-example-line-odd test-example-line-3">3</div><div class="test-example-line test-example-line-even test-example-line-4">2</div><div class="test-example-line test-example-line-odd test-example-line-5">2</div><div class="test-example-line test-example-line-even test-example-line-6">3</div><div class="test-example-line test-example-line-odd test-example-line-7">3</div><div class="test-example-line test-example-line-even test-example-line-8">4</div><div class="test-example-line test-example-line-odd test-example-line-9">6</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, Daniel can choose $$$x = 10$$$ and $$$y = 10$$$, which erases $$$20$$$. He is left with the integer $$$10$$$, which he can't erase. It can be shown that it is impossible to erase more than $$$1$$$ integer.</p><p>In the second test case, Daniel can't erase anything.</p><p>In the third test case, one possible sequence of operations is:</p><ul> <li> Choose $$$x = 2$$$, $$$y = 5$$$, which erases $$$7$$$. He is left with the integers $$$2, 5, 4, 9$$$. </li><li> Choose $$$x = 5$$$, $$$y = 4$$$, which erases $$$9$$$. He is left with the integers $$$2, 5, 4$$$. </li><li> Choose $$$x = 2$$$, $$$y = 2$$$, which erases $$$4$$$. He is left with the integers $$$2, 5$$$, and he cannot erase anything else. </li></ul><p>It can be shown that it is impossible to erase more than $$$3$$$ integers.</p></div>