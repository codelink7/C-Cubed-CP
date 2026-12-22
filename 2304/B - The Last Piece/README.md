<h2><a href="https://codeforces.com/contest/2304/problem/B" target="_blank" rel="noopener noreferrer">2304B — The Last Piece</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2304B](https://codeforces.com/contest/2304/problem/B) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">B. The Last Piece</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Tanya has a $$$1 \times n$$$ chocolate bar consisting of a single row of identical squares. You do not know the value of $$$n$$$.</p><p>Each time, Tanya chooses where to break the remaining bar. She must break it along a boundary between two adjacent squares into two nonempty pieces of <span class="tex-font-style-bf">unequal</span> length.</p><p>She keeps one piece and eats the other. She writes <span class="tex-font-style-tt">S</span> in her diary if she keeps the shorter piece, or <span class="tex-font-style-tt">L</span> if she keeps the longer one.</p><p>The diary lists all the breaks in chronological order (that is, you are given a string consisting only of the letters <span class="tex-font-style-tt">S</span> and <span class="tex-font-style-tt">L</span>). After the last break, Tanya has <span class="tex-font-style-bf">exactly one square</span> left.</p><p>Find the minimum possible initial number of squares $$$n$$$ in the bar or determine that the diary is impossible.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>Each test case contains one string $$$s$$$ ($$$2\le |s|\le50$$$) consisting of the characters <span class="tex-font-style-tt">S</span> and <span class="tex-font-style-tt">L</span>. The $$$i$$$-th character of $$$s$$$ is the entry Tanya made after the $$$i$$$-th break.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print the minimum possible initial number of squares $$$n$$$ in the bar. If the diary is impossible, print $$$-1$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009450401917786475" id="id008272748828863719" class="input-output-copier">Copy</div></div><pre data-content="9
LS
SL
SLS
LLS
SSL
SSS
LSS
SLSS
SSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSS
" id="id009450401917786475"><div class="test-example-line test-example-line-even test-example-line-0">9</div><div class="test-example-line test-example-line-odd test-example-line-1">LS</div><div class="test-example-line test-example-line-even test-example-line-2">SL</div><div class="test-example-line test-example-line-odd test-example-line-3">SLS</div><div class="test-example-line test-example-line-even test-example-line-4">LLS</div><div class="test-example-line test-example-line-odd test-example-line-5">SSL</div><div class="test-example-line test-example-line-even test-example-line-6">SSS</div><div class="test-example-line test-example-line-odd test-example-line-7">LSS</div><div class="test-example-line test-example-line-even test-example-line-8">SLSS</div><div class="test-example-line test-example-line-odd test-example-line-9">SSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSS</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005753992734692136" id="id0029949374079021196" class="input-output-copier">Copy</div></div><pre data-content="4
-1
9
5
-1
15
8
17
2251799813685247
" id="id005753992734692136"><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-even test-example-line-2">-1</div><div class="test-example-line test-example-line-odd test-example-line-3">9</div><div class="test-example-line test-example-line-even test-example-line-4">5</div><div class="test-example-line test-example-line-odd test-example-line-5">-1</div><div class="test-example-line test-example-line-even test-example-line-6">15</div><div class="test-example-line test-example-line-odd test-example-line-7">8</div><div class="test-example-line test-example-line-even test-example-line-8">17</div><div class="test-example-line test-example-line-odd test-example-line-9">2251799813685247</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the second test case (<span class="tex-font-style-tt">SL</span>), Tanya would have to keep the longer piece after the last break and be left with just one square. This is impossible because both pieces must be nonempty.</p><p>In the third test case (<span class="tex-font-style-tt">SLS</span>), Tanya can start with a bar of $$$9$$$ squares and make the following breaks. </p><ul> <li> $$$9=4+5$$$. She keeps the shorter piece ($$$4$$$ squares) and eats the other $$$5$$$ squares, so she writes <span class="tex-font-style-tt">S</span>. </li><li> $$$4=1+3$$$. She keeps the longer piece ($$$3$$$ squares) and eats the remaining square, so she writes <span class="tex-font-style-tt">L</span>. </li><li> $$$3=1+2$$$. She keeps the shorter piece ($$$1$$$ square) and eats the other $$$2$$$ squares, so she writes <span class="tex-font-style-tt">S</span>. </li></ul><center> <img class="tex-graphics" src="https://espresso.codeforces.com/5d797041104cb36a63212653416021f6d3b1a267.png" style="max-width: 100.0%;max-height: 100.0%;" width="454px"><p><span class="tex-font-size-small">In each row, the downward arrow points to the piece Tanya keeps.</span> </p></center><p>If Tanya starts with fewer than $$$9$$$ squares, she cannot record <span class="tex-font-style-tt">SLS</span> and finish with exactly one square.</p><p>In the last test case, the diary consists of $$$50$$$ letters <span class="tex-font-style-tt">S</span>. Note that the answer may be too large to fit in a 32-bit integer.</p></div>