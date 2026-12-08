##Linear recursion
###at most one recursive call each time it is invoked

eg.
call:

      LinearSum(A,5)
      |             |
       | call        | return 13+A[3]
        LinearSum(A,4)

call all,then return        