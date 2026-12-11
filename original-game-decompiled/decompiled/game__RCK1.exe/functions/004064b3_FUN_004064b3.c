
/* ==== FUN_004064b3 @ 004064b3 ==== 
 * signature: undefined __stdcall FUN_004064b3(int * param_1)
 * body: 004064b3-004064fc
 */

void FUN_004064b3(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_004063cc(param_1,'\x01');
  if (((char)uVar2 != '\0') && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    uVar3 = FUN_00406497(param_1);
    FUN_005001b0(iVar1);
    FUN_004fffe1(iVar1);
    if ((char)uVar3 == '\0') {
      FUN_00405686(param_1,'\x01');
      FUN_00405f88(param_1,0x14);
    }
  }
  return;
}


