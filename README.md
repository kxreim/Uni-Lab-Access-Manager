<div align="center">

<pre>
  ██╗   ██╗███╗   ██╗██╗██╗   ██╗███████╗██████╗ ███████╗██╗████████╗██╗   ██╗
  ██║   ██║████╗  ██║██║██║   ██║██╔════╝██╔══██╗██╔════╝██║╚══██╔══╝╚██╗ ██╔╝
  ██║   ██║██╔██╗ ██║██║██║   ██║█████╗  ██████╔╝███████╗██║   ██║    ╚████╔╝ 
  ██║   ██║██║╚██╗██║██║╚██╗ ██╔╝██╔══╝  ██╔══██╗╚════██║██║   ██║     ╚██╔╝  
  ╚██████╔╝██║ ╚████║██║ ╚████╔╝ ███████╗██║  ██║███████║██║   ██║      ██║   
   ╚═════╝ ╚═╝  ╚═══╝╚═╝  ╚═══╝  ╚══════╝╚═╝  ╚═╝╚══════╝╚═╝   ╚═╝      ╚═╝   

  ██╗      █████╗ ██████╗      █████╗  ██████╗ ██████╗███████╗███████╗███████╗
  ██║     ██╔══██╗██╔══██╗    ██╔══██╗██╔════╝██╔════╝██╔════╝██╔════╝██╔════╝
  ██║     ███████║██████╔╝    ███████║██║     ██║     █████╗  ███████╗███████╗
  ██║     ██╔══██║██╔══██╗    ██╔══██║██║     ██║     ██╔══╝  ╚════██║╚════██║
  ███████╗██║  ██║██████╔╝    ██║  ██║╚██████╗╚██████╗███████╗███████║███████║
  ╚══════╝╚═╝  ╚═╝╚═════╝     ╚═╝  ╚═╝ ╚═════╝ ╚═════╝╚══════╝╚══════╝╚══════╝

       ███╗   ███╗ █████╗ ███╗   ██╗ █████╗  ██████╗ ███████╗██████╗          
       ████╗ ████║██╔══██╗████╗  ██║██╔══██╗██╔════╝ ██╔════╝██╔══██╗         
       ██╔████╔██║███████║██╔██╗ ██║███████║██║  ███╗█████╗  ██████╔╝         
       ██║╚██╔╝██║██╔══██║██║╚██╗██║██╔══██║██║   ██║██╔══╝  ██╔══██╗         
       ██║ ╚═╝ ██║██║  ██║██║ ╚████║██║  ██║╚██████╔╝███████╗██║  ██║         
       ╚═╝     ╚═╝╚═╝  ╚═╝╚═╝  ╚═══╝╚═╝  ╚═╝ ╚═════╝ ╚═════╝╚══════╝╚═╝         
</pre>

<h1>Uni-Lab-Access-Manager</h1>

<p>🛡️ <strong>Uni LAB SENTINEL</strong>: Zero-dependency C++ lab access control &amp; audit engine powered by custom <strong>Circular Queue</strong>, <strong>Singly Linked List</strong>, <strong>Binary Search Tree (BST)</strong>, and <strong>Stack</strong> implementations.</p>

<p>
  <img src="https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++17">
  <img src="https://img.shields.io/badge/Course-CS212%20Data%20Structures-blueviolet?style=for-the-badge" alt="CS212">
  <img src="https://img.shields.io/badge/Project%20Spec-108-success?style=for-the-badge" alt="Project 108">
</p>

</div>

<hr>

<h2>🎯 System Overview</h2>

<p><strong>University Lab Access Manager</strong> is a console-based security and access management application built from scratch in C++ for <strong>CS212 (Data Structures)</strong>. Instead of relying on STL containers, all core workflows are driven by custom array- and pointer-based data structures:</p>

<ul>
  <li><strong>Circular Queue:</strong> Manages incoming lab access requests in strict FIFO order with modulo pointer wrap-around.</li>
  <li><strong>Singly Linked List:</strong> Maintains the dynamic roster of currently authorized lab users with insertion, deletion, search, and sorting.</li>
  <li><strong>Binary Search Tree (BST):</strong> Indexes authorized Researcher IDs for fast <code>O(log n)</code> average lookup, deletion, and sorted In-Order / Pre-Order traversals.</li>
  <li><strong>Stack:</strong> Tracks recent access changes and administrative actions in LIFO order for quick audit inspection.</li>
</ul>

<hr>

<h2>⚡ Core Subsystems &amp; Complexity</h2>

<table>
  <thead>
    <tr>
      <th>Subsystem</th>
      <th>Data Structure</th>
      <th>Role in Application</th>
      <th>Time Complexity</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <td><strong>Pending Requests</strong></td>
      <td>Circular Queue</td>
      <td>Fixed-capacity FIFO buffer for incoming researcher clearance requests</td>
      <td><code>O(1)</code> Enqueue / Dequeue</td>
    </tr>
    <tr>
      <td><strong>Authorized Roster</strong></td>
      <td>Singly Linked List</td>
      <td>Dynamic list of approved lab personnel with ID sorting and revocation</td>
      <td><code>O(1)</code> Insert / <code>O(n)</code> Delete &amp; Search</td>
    </tr>
    <tr>
      <td><strong>ID Index &amp; Records</strong></td>
      <td>Binary Search Tree</td>
      <td>Fast Researcher ID lookup and sorted ascending roster traversal</td>
      <td><code>O(log n)</code> Avg / <code>O(n)</code> Worst</td>
    </tr>
    <tr>
      <td><strong>Recent Activity Log</strong></td>
      <td>Stack</td>
      <td>LIFO audit trail recording recent access grants, revocations, and updates</td>
      <td><code>O(1)</code> Push / Pop / Peek</td>
    </tr>
  </tbody>
</table>

<hr>

<h2>🖥️ Terminal Showcase</h2>

<pre>
============================================================
   UNIVERSITY RESEARCH LAB ACCESS CONTROL TERMINAL
============================================================
  [1] Submit New Lab Access Request      (Circular Queue)
  [2] Process / Approve Next Request     (FIFO Dispatch)
  [3] View Pending Access Requests       (Queue Display)
  [4] Search Researcher by Badge ID      (BST Lookup)
  [5] Display Sorted Access Records      (BST In-Order)
  [6] Revoke Researcher Lab Clearance    (List &amp; BST Purge)
  [7] Inspect Recent Security Audit Log  (LIFO Stack)
  [0] Exit Terminal
============================================================
> Select operation: 4
> Enter Researcher ID: 200069107
[BST HIT] ID: 200069107 | Status: AUTHORIZED
</pre>

<hr>

<h2>🛠️ Instructions to Compile and Run</h2>

<h3>1. Clone the Repository</h3>
<pre>
git clone https://github.com/kxreim/Uni-Lab-Access-Manager.git
cd Uni-Lab-Access-Manager
</pre>

<h3>2. Build &amp; Run</h3>

<h4>Option A: Visual Studio (Windows)</h4>
<ol>
  <li>Launch <strong>Visual Studio</strong> and select <strong>Create a new project</strong> → <strong>Empty Project (C++)</strong>.</li>
  <li>In <strong>Solution Explorer</strong>, right-click <strong>Source Files</strong> → <strong>Add</strong> → <strong>Existing Item...</strong> and select <code>SourceCode.cpp</code>.</li>
  <li>Set the active configuration to <strong>Debug</strong> or <strong>Release</strong> (<code>x64</code>).</li>
  <li>Press <strong><code>Ctrl + F5</code></strong> (Start Without Debugging) to compile and run the console application.</li>
</ol>

<h4>Option B: Command Line with <code>g++</code> (Windows / Linux / macOS)</h4>
<pre>
g++ -std=c++17 -Wall SourceCode.cpp -o LabAccessManager
./LabAccessManager
</pre>

<h3>3. Reproduce Demo with Sample Inputs (Optional)</h3>
<pre>
# Windows PowerShell
Get-Content sample_inputs.txt | .\LabAccessManager.exe

# Linux / macOS / Git Bash
./LabAccessManager &lt; sample_inputs.txt
</pre>

<hr>

<h2>📦 Repository Contents</h2>

<table>
  <thead>
    <tr>
      <th>File</th>
      <th>Description</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <td><code>SourceCode.cpp</code></td>
      <td>Complete C++ implementation of the Circular Queue, Singly Linked List, BST, Stack, and interactive menu</td>
    </tr>
    <tr>
      <td><code>README.md</code></td>
      <td>System architecture, complexity analysis, and build/run instructions</td>
    </tr>
    <tr>
      <td><code>Project108_Report.pdf</code></td>
      <td>Full CS212 technical report (data models, justifications, Big-O analysis, code excerpts, screenshots, and testing table)</td>
    </tr>
    <tr>
      <td><code>sample_inputs.txt</code></td>
      <td>Sample test input sequence to reproduce the demonstration</td>
    </tr>
  </tbody>
</table>
