
/* ==== FUN_004de3c2 @ 004de3c2 ==== 
 * signature: undefined __stdcall FUN_004de3c2(undefined2 * param_1)
 * body: 004de3c2-004de41c
 */

void FUN_004de3c2(undefined2 *param_1)

{
  ushort uVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  uVar1 = FUN_004db3f3(DAT_0052bef4);
  FUN_004b748c((int)param_1,(uint)(uVar1 & 0x7fff | 0x8000),0,(undefined4 *)(DAT_005385c4 + 6));
  *(undefined4 *)(param_1 + 0x28) = 0x21;
  *(undefined4 *)(param_1 + 0x2a) = 0x1e;
  FUN_004de310((int)param_1);
  return;
}


