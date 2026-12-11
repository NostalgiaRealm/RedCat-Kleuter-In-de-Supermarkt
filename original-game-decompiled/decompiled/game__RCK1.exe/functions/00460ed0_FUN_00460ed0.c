
/* ==== FUN_00460ed0 @ 00460ed0 ==== 
 * signature: undefined __stdcall FUN_00460ed0(undefined4 * param_1)
 * body: 00460ed0-00460f07
 */

void FUN_00460ed0(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(DAT_0052e5d8 + 0x38);
  if (puVar2 != (uint *)0x0) {
    iVar1 = FUN_004c0c6e();
    if (iVar1 != 0) {
      puVar2 = (uint *)0x0;
    }
  }
  DAT_0052f748 = FUN_0045e3d8(param_1,0x5657544c,0x400,puVar2,'\0');
  return;
}


