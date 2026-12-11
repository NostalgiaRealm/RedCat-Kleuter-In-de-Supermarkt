
/* ==== FUN_004f075d @ 004f075d ==== 
 * signature: undefined __stdcall FUN_004f075d(char param_1, int * param_2)
 * body: 004f075d-004f0784
 */

void FUN_004f075d(char param_1,int *param_2)

{
  int iVar1;
  
  if (((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
  {
    if (param_1 == '\0') {
      *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfd;
    }
    else {
      *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) | 2;
    }
  }
  return;
}


