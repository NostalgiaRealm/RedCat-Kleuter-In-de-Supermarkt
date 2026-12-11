
/* ==== FUN_004355a2 @ 004355a2 ==== 
 * signature: undefined4 __stdcall FUN_004355a2(undefined4 param_1, int param_2)
 * body: 004355a2-00435671
 */

uint FUN_004355a2(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  short local_4;
  short sStack_2;
  
  iVar1 = FUN_00417827(param_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_004179d8(iVar1,1);
    uVar3 = 0;
    if (((iVar2 != 0) && (uVar3 = FUN_004200d2(param_1,&local_4), (char)uVar3 != '\0')) &&
       (1 < *(short *)(iVar1 + 0x1c))) {
      piVar4 = FUN_004bf3c8((undefined4 *)(iVar1 + 0x14));
      sStack_2 = *(short *)(iVar1 + 0x22) - *(short *)(iVar1 + 0x1e);
      if (0x10 < sStack_2) {
        sStack_2 = 0x10;
      }
      sVar6 = 0;
      iVar1 = 0;
      do {
        if (sVar6 < sStack_2) {
          *(undefined2 *)(param_2 + sVar6 * 2) = *(undefined2 *)(*piVar4 + iVar1 * 2);
        }
        else {
          *(undefined2 *)(param_2 + sVar6 * 2) = 0;
        }
        sVar6 = sVar6 + 1;
        iVar1 = iVar1 + (short)((short)piVar4[1] >> 1);
      } while (sVar6 < 0x10);
      FUN_004bf3f2();
      uVar5 = FUN_00420028(param_1,local_4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


