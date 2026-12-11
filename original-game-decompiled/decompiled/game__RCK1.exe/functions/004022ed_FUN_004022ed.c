
/* ==== FUN_004022ed @ 004022ed ==== 
 * signature: undefined __stdcall FUN_004022ed(int * param_1)
 * body: 004022ed-00402347
 */

void FUN_004022ed(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  *(undefined1 *)(iVar1 + 1) = 0;
  iVar2 = param_1[3];
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x2e);
  FUN_004deba4((short *)(iVar1 + 0xc),(short *)(iVar2 + 0x1e),&DAT_0052f6f6);
  *(short *)(iVar1 + 0x12) = DAT_0052f6fc - DAT_0052f6f8;
  *(short *)(iVar1 + 0x10) = DAT_0052f6fa - DAT_0052f6f6;
  *(undefined1 *)(iVar1 + 2) = 0xff;
  *(undefined1 *)(iVar1 + 3) = 0;
  FUN_00402200(param_1);
  return;
}


