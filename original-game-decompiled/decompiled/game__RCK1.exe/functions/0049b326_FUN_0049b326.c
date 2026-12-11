
/* ==== FUN_0049b326 @ 0049b326 ==== 
 * signature: undefined __stdcall FUN_0049b326(uint * param_1, undefined2 param_2)
 * body: 0049b326-0049b37c
 */

void FUN_0049b326(uint *param_1,undefined2 param_2)

{
  int iVar1;
  short local_18 [6];
  int *local_c;
  short local_8;
  short local_6;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x1c) = param_2;
    FUN_0049b1ce(&local_c,param_1,local_18,&local_8,&local_6,0);
    *(undefined2 *)(*local_c + 0x3a) = param_2;
    FUN_004942ed(param_1,0,local_18,0,0);
  }
  return;
}


