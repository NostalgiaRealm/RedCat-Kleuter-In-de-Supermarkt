
/* ==== FUN_004288ae @ 004288ae ==== 
 * signature: int __stdcall FUN_004288ae(int param_1)
 * body: 004288ae-004288d5
 */

int FUN_004288ae(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x14) == '\x01') {
      FUN_00428945(param_1);
    }
    FUN_004b6b81(param_1);
  }
  return iVar1;
}


