# Assignment 01 — Decision Statements in C++ (AI/ML Theme)

**Topic:** `if`, `if-else`, nested `if`, `else-if` ladder, `switch`, ternary `?:`, logical operators (`&&`, `||`, `!`)
**Total marks:** 50
**Rules:**
- Use only what you have learned so far: variables, `std::cin`, `std::cout`, and decision statements.
- **No loops, no arrays, no functions** — every program is written inside `main()`.
- Every program must read its input from the user (like `02_code2.cpp` does), not hard-code it.
- Print exactly the output strings given in the samples (spelling and case matter).

---

## Part A — Basics (`if` / `if-else`)  · 10 marks

### Q1. ReLU Activation Function  (5 marks)
In a neural network, every neuron passes its value through an **activation function**.
The simplest one is **ReLU**: if the input is negative it becomes `0`, otherwise it stays the same.

```
ReLU(x) = x   if x > 0
ReLU(x) = 0   if x <= 0
```

Read one number `x` (use `float`) and print the ReLU output.

```
Sample Run 1
Enter neuron value x: 3.5
ReLU output: 3.5

Sample Run 2
Enter neuron value x: -2.0
ReLU output: 0
```

---

### Q2. Learning Rate Sanity Check  (5 marks)
A **learning rate** controls how big a step the model takes while training.
Read a `float` learning_rate and print:
- `Too high - model may diverge` if it is greater than `0.1`
- `Too low - training will be very slow` if it is less than `0.0001`
- `Good learning rate` otherwise

```
Sample Run
Enter learning rate: 0.5
Too high - model may diverge
```

> Hint: this needs an `else-if` ladder, not just one `if-else`.

---

## Part B — Nested `if` and Logical Operators  · 15 marks

### Q3. Perceptron (Single Neuron) Output  (7 marks)
A perceptron computes `z = (w1 * x1) + (w2 * x2) + bias` and then fires:
- output `1` if `z >= 0`
- output `0` if `z < 0`

Read `x1, x2, w1, w2, bias` from the user, compute `z`, print `z`, then print the neuron output.

```
Sample Run
Enter x1 and x2: 1 0
Enter w1 and w2: 0.5 -0.5
Enter bias: -0.2
z = 0.3
Neuron fired: 1
```

---

### Q4. Overfitting Detector (nested `if`)  (8 marks)
Read `train_accuracy` and `test_accuracy` (both in percent, e.g. `95.5`).
Let `gap = train_accuracy - test_accuracy`. Decide:

| Condition | Message |
|---|---|
| train < 60 **and** test < 60 | `Underfitting - model is too simple` |
| gap > 15 | `Overfitting - add regularization or more data` |
| gap between 5 and 15 (inclusive) | `Slight overfitting - acceptable` |
| otherwise | `Good fit - model generalizes well` |

Use a **nested `if`** (an outer `if` on the accuracy values, an inner `if` on the gap) — this is the same shape as your `02_code2.cpp`.

```
Sample Run
Enter train accuracy: 98
Enter test accuracy: 72
Gap = 26
Overfitting - add regularization or more data
```

---

## Part C — `else-if` Ladder  · 10 marks

### Q5. Spam Classifier Confidence Bands  (5 marks)
A model outputs a probability `p` between `0.0` and `1.0` that an email is spam.
First **validate** the input: if `p < 0` or `p > 1`, print `Invalid probability` and stop.
Otherwise classify:

| Probability | Output |
|---|---|
| p >= 0.90 | `SPAM (high confidence)` |
| 0.60 <= p < 0.90 | `SPAM (low confidence)` |
| 0.40 <= p < 0.60 | `Uncertain - send for human review` |
| 0.10 <= p < 0.40 | `NOT SPAM (low confidence)` |
| p < 0.10 | `NOT SPAM (high confidence)` |

```
Sample Run
Enter spam probability: 0.45
Uncertain - send for human review
```

---

### Q6. Model Report Card  (5 marks)
Read a model's `accuracy` (0–100) and print its deployment status:

| Accuracy | Status |
|---|---|
| 95 and above | `Grade A - Ready for production` |
| 85 to 94.99 | `Grade B - Deploy with monitoring` |
| 70 to 84.99 | `Grade C - Needs hyperparameter tuning` |
| 50 to 69.99 | `Grade D - Try a different model` |
| below 50 | `Grade F - Worse than a coin flip` |

Also handle invalid input (`accuracy < 0` or `accuracy > 100`) with `Invalid accuracy`.

---

## Part D — `switch` Statement  · 10 marks

### Q7. Optimizer Selection Menu  (5 marks)
Show this menu, read an `int` choice, and use a **`switch`** to print the description:

```
Choose an optimizer:
1. SGD
2. Adam
3. RMSProp
4. AdaGrad
Enter choice:
```

| Choice | Print |
|---|---|
| 1 | `SGD selected - simple, needs tuned learning rate` |
| 2 | `Adam selected - adaptive, good default` |
| 3 | `RMSProp selected - good for RNNs` |
| 4 | `AdaGrad selected - good for sparse data` |
| anything else | `Invalid choice - defaulting to Adam` |

Remember `break;` after every case, and a `default:` at the end.

---

### Q8. Task Type Router (`switch` with grouped cases)  (5 marks)
Read a single `char` for the ML task type and print the loss function to use:

| Input | Print |
|---|---|
| `c` or `C` | `Classification -> use Cross Entropy Loss` |
| `r` or `R` | `Regression -> use Mean Squared Error` |
| `k` or `K` | `Clustering -> no labels, use Inertia` |
| any other | `Unknown task type` |

> Hint: two `case` labels can share one body — that is called **fall-through grouping**:
> ```cpp
> case 'c':
> case 'C':
>     // same code runs for both
>     break;
> ```

---

## Part E — Ternary Operator  · 5 marks

### Q9. Cat vs Dog Prediction (one line)  (5 marks)
A binary image classifier outputs a probability `p` that the image is a **dog**.
Using **only the ternary operator** (no `if` at all), print `Dog` if `p >= 0.5`, else `Cat`.
Then, on a second line, print the confidence as the larger of `p` and `1 - p` — also using a ternary.

```
Sample Run
Enter dog probability: 0.82
Prediction: Dog
Confidence: 0.82
```

---

## Part F — Challenge Problem  · 10 marks

### Q10. Should We Train This Model? (combines everything)
Before spending GPU money, an engineer checks four things. Read:

- `int num_samples` — size of the dataset
- `int num_features` — number of columns
- `float missing_percent` — percentage of missing values
- `char is_labeled` — `y` or `n`

Apply these rules **in order** and print the **first** one that matches:

1. If `missing_percent > 40` → `REJECT: Data too dirty - clean it first`
2. If `num_samples < 100` → `REJECT: Not enough samples to learn from`
3. If `is_labeled` is `n` or `N` → `Unsupervised: Use K-Means clustering`
4. If `num_features > num_samples` → `WARNING: Curse of dimensionality - reduce features (PCA)`
5. If `num_samples >= 100 && num_samples < 1000` → `PROCEED: Small data - use Logistic Regression`
6. If `num_samples >= 1000 && num_samples < 100000` → `PROCEED: Medium data - use Random Forest`
7. Otherwise → `PROCEED: Big data - use a Neural Network`

Finally, if the decision starts with `PROCEED`, also print an estimated cost line:
`Estimated GPU hours: ` followed by `num_samples / 1000` (integer division is fine).

```
Sample Run 1
Enter number of samples: 50000
Enter number of features: 20
Enter missing percentage: 5
Is the data labeled (y/n): y
PROCEED: Medium data - use Random Forest
Estimated GPU hours: 50

Sample Run 2
Enter number of samples: 5000
Enter number of features: 20
Enter missing percentage: 55
Is the data labeled (y/n): y
REJECT: Data too dirty - clean it first
```

---

## Submission

Create one file per question in this folder:

```
03_q1_relu.cpp
03_q2_learning_rate.cpp
03_q3_perceptron.cpp
03_q4_overfitting.cpp
03_q5_spam.cpp
03_q6_report_card.cpp
03_q7_optimizer.cpp
03_q8_task_router.cpp
03_q9_cat_dog.cpp
03_q10_should_we_train.cpp
```

Compile and run any one of them with:

```bash
g++ 03_q1_relu.cpp -o q1 && ./q1
```

---

## Self-Check Before Submitting

- [ ] Every `if` that needs an alternative has an `else` (Q1, Q3).
- [ ] `else-if` ladders are ordered from **strictest to loosest** condition (Q2, Q5, Q6) — a wrong order makes later branches unreachable.
- [ ] Every `case` in a `switch` ends with `break;` and there is a `default:` (Q7, Q8).
- [ ] `=` (assignment) is never used where `==` (comparison) was meant.
- [ ] Comparing floats: use `>=` / `<=` for boundaries, and remember `0.1 + 0.2 != 0.3` exactly in floating point.
- [ ] `int / int` truncates: `7 / 2` is `3`, not `3.5`. Cast to `float` when you need decimals.

## What You Should Be Able to Explain After This

1. When is `switch` better than an `else-if` ladder, and when is it impossible to use? (Hint: what types can `switch` take?)
2. Why does an `else-if` ladder stop at the first true condition, while separate `if` statements do not?
3. What happens if you forget `break;` inside a `switch`?
4. Rewrite Q1 (ReLU) using a ternary. Which version reads better, and why?
