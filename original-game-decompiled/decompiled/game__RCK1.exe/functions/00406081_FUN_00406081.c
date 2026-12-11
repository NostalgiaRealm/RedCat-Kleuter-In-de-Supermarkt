
/* ==== FUN_00406081 @ 00406081 ==== 
 * signature: undefined __stdcall FUN_00406081(int * param_1, byte * param_2)
 * body: 00406081-004060b8
 */

void FUN_00406081(int *param_1,byte *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00435a79(param_2);
  FUN_0050472d(*(uint **)(*param_1 + 0x24));
  *(undefined4 **)(*param_1 + 0x24) = puVar1;
  if (*(int *)(*param_1 + 8) != 0) {
    FUN_005000f1(*(int *)(*param_1 + 8),param_2);
  }
  return;
}


