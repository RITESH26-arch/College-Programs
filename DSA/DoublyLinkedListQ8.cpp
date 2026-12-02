#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
struct node { int data; struct node *prev, *next; };
int main() {
struct node *head = NULL, *t = NULL, *n;
int cnt, i;
printf(&quot;Enter number of nodes: &quot;);
scanf(&quot;%d&quot;, &amp;cnt);
for (i = 0; i &lt; cnt; i++) {
n = malloc(sizeof(struct node));
printf(&quot;Enter data: &quot;);
scanf(&quot;%d&quot;, &amp;n-&gt;data);
n-&gt;next = NULL;
n-&gt;prev = t;
if (t) t-&gt;next = n; else head = n;
t = n;
}
printf(&quot;Forward : &quot;);
for (n = head; n; n = n-&gt;next) printf(&quot;%d &lt;-&gt; &quot;, n-&gt;data);
printf(&quot;NULL\nBackward: &quot;);
for (n = t; n; n = n-&gt;prev) printf(&quot;%d &lt;-&gt; &quot;, n-&gt;data);
printf(&quot;NULL\n&quot;);
return 0;

/* t ends at the last node */

}