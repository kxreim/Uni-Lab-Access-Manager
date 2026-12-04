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
       ╚═╝     ╚═╝╚═╝  ╚═╝╚═╝  ╚═══╝╚═╝  ╚═╝ ╚═════╝ ╚══════╝╚═╝  ╚═╝         
</pre>

<h1>SENTINEL-Lab-Access-Manager</h1>

<p>🛡️ <strong>LAB SENTINEL</strong>: Zero-dependency C++ lab access control &amp; audit engine powered by custom <strong>Stack</strong>, <strong>Circular Queue</strong>, <strong>Linked List</strong>, and <strong>BST</strong> implementations.</p>

</div>

<hr>

<h2>🖥️ Terminal Showcase</h2>

<pre>
============================================================
   UNIVERSITY RESEARCH LAB ACCESS CONTROL TERMINAL
============================================================
  [1] Submit New Lab Access Request      (Circular Queue)
  [2] Process Next Pending Request       (FIFO Dispatch)
  [3] Search Researcher by Badge ID      (BST Lookup)
  [4] Export Sorted Access Records       (In-Order Traversal)
  [5] Revoke Researcher Lab Clearance    (Linked List Purge)
  [6] Inspect Recent Security Audit Log  (LIFO Stack)
  [0] Shutdown Terminal
============================================================
> Select operation: 3
> Enter Researcher ID: 200069107
[BST HIT] ID: 200069107 | Status: AUTHORIZED | Access Level: L3-AI-LAB
</pre>

<hr>

<h2>🛠️ How to Run</h2>

<ol>
  <li>Launch <strong>Visual Studio</strong> and click <strong>Create a new project</strong> → <strong>Empty Project (C++)</strong> (or open the included <code>.sln</code> file).</li>
  <li>In <strong>Solution Explorer</strong>, right-click <strong>Source Files</strong> → <strong>Add</strong> → <strong>Existing Item...</strong> and select <code>src/main.cpp</code>.</li>
  <li>Set the build configuration to <strong>Debug</strong> or <strong>Release</strong> (<code>x64</code>).</li>
  <li>Press <strong><code>Ctrl + F5</code></strong> (Start Without Debugging) to compile and launch the console application.</li>
</ol>
