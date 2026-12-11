
/* ==== FUN_0049b0e1 @ 0049b0e1 ==== 
 * signature: undefined4 __stdcall FUN_0049b0e1(int * param_1, short param_2)
 * body: 0049b0e1-0049b10b
 */

undefined4 FUN_0049b0e1(int *param_1,short param_2)

{
  size_t sVar1;
  undefined4 local_8;
  
  sVar1 = FUN_004fd1af(param_1,param_2,&local_8,4);
  if ((int)sVar1 < 1) {
    local_8 = 0;
  }
  return local_8;
}


