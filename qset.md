## Q1: Greedy Eggseller
A person is doing egg business. He buys and sells egg trays as a whole. Each day he can sell max 3 trays(0,1,2,3). Each tray has a max life span of 5days. He starts with 0 trays initially but can buy upto 2 trays each day. It's necessary to buy at least a single tray each day though. Given two array of prices for of eggs (buying price and selling price) determine the max profit he can achieve.


## Q2: Harmonic Modulator
there is a row of empty buckets of length N. Each bucket can contain values upto V.
The buckets are of different types and have an ideal capacity range where they work best.
you are given an array of these ideal values, A of length N.
now you have to fill up these buckets with a special machine.
This machine fills T such buckets simultaneously, each bucket with any value of in range 0 to V, the value doesnot have to be same for each of the T buckets. [T<=N]
Now adjust the machine, set no of buckets to fill at once(T), and the values to fill in each of the T buckets appropriately,
so the sum of deviations (filled value - ideal capacity) of all the buckets stays less than E.
try to minimise T as much as possible.
// [overcapacity -> breaks], so undercapacity is ok


## Q3: Music Competition
In a music competition a participant goes and starts singing, he is in a hall of dimensions: l*b*10 m^3, min val of l & b is 10 and max is 100
he is singing in the exact center of the room.
now his Fundamental Frequency is 100hz, he has a good 2nd 3rd 4th harmonic but his 5th harmonic deviates by 10Hz x% of the times.
but due to the room echo other harmonics will add reducing his error.
so find the avg equivalent freq present in this performance hall.

## Q4: Dash Deletion
There are lots of dashes (----) in your code. you need to delete them with cmd+d in minimum operation possible. like you can select any amount of length, but deleting that as a whole = 1 op. find min such operation. 
eg. suppose lengths of dashes are: 7 11 12 89 45 3


## Q5: Exponential Prime Bounds
You are given two real numbers $A$ and $B$. Your task is to find two distinct prime numbers $p$ and $q$ ($p \neq q$) such that:
$$A \le \ln(p^q \cdot q^p) \le B$$
Where $\ln(x)$ denotes the natural logarithm of $x$.
If multiple valid pairs of $(p, q)$ exist, you may output any of them. If no such pair exists within the given range, output `-1`.

**Input Format**
- The first line contains a single integer $T$ — the number of test cases.
- Each of the following $T$ lines contains two space-separated real numbers $A$ and $B$, given with up to 6 decimal places.

**Output Format**
- For each test case, print two space-separated integers $p$ and $q$.
- If no valid pair exists, print `-1`.

**Constraints**
- $1 \le T \le 10^5$
- $1.0 \le A \le B \le 10^7$
- $B - A \le 0.1$
- The sum of $B$ over all test cases does not exceed $10^7$.

**Example**
- Input
```text
3
4.250000 4.300000
10.320000 10.330000
1000.000000 1000.001000
```

- Output
```text
2 3
3 5
-1
```

**Note on Example 1:**
For $p = 2$ and $q = 3$, the value is $\ln(2^3 \cdot 3^2) = 3\ln(2) + 2\ln(3) \approx 4.276666$, which strictly falls in the interval $[4.25, 4.30]$.


## Q6: Max Salaries
we have a company where every employee reports to a manager except the ceo. 
They report to only one manager. This forms a proper hierarchy. 
Everyone's salary is initially 0, now I have to perform a set of tasks on specific employees. 
like increment or decrement salary. 
Now the task is to do it in such a way so that the salary is maximised for everyone.

- we have to return the sum of everyone's salary after transformation.
- every employee can be manager themselves.
- I cannot do it for a specific employee, i have to increment or decrement it for his department.

input:
3 1 [Total no of employees 3, total no of tasks 1]
1 2 [1 manager of 2]
1 3 [1 manager of 3]
2 10 2 3 [task: no of employee: 2, increment: 10, employee list: [2, 3]]
