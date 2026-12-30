# Swedish Historical Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

Sweden, including present-day Finland, began a gradual transition by omitting the Julian leap day of 1700. The planned omissions of 1704 and 1708 did not take place. In 1712 Sweden returned to the Julian reckoning with a second leap day. In 1753 it moved to Gregorian dates in one step.

For a valid Swedish label through 28 February 1700 use its Julian day number. For 1 March 1700 through 29 February 1712 use the Julian value minus one. Give 30 February 1712 its own JDN 2346425 and set special. For 1 March 1712 through 17 February 1753 use the Julian value. From 1 March 1753 use the Gregorian value. Reject 29 February 1700 and 18–28 February 1753 on inverse lookup. At each change take differences of neighbouring month starts to obtain legal month lengths.
