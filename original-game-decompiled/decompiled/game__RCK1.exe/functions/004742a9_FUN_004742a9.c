
/* ==== FUN_004742a9 @ 004742a9 ==== 
 * signature: short __stdcall FUN_004742a9(int * param_1, short param_2, int * param_3)
 * body: 004742a9-004743db
 */

short FUN_004742a9(int *param_1,short param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    piVar2 = param_1 + 2;
    FUN_004fd52e((uint *)*piVar2);
    uVar4 = FUN_0050506e((uint *)*piVar2);
    param_2 = FUN_00426275(*param_1,*(int *)(*param_3 + 0x1c),param_1[4] + uVar4 + 4);
    if (param_2 == 0) {
      FUN_00473f18(param_1,uVar4);
      FUN_005050ac((uint *)*piVar2);
      iVar1 = (*(undefined4 **)*piVar2)[2];
      FUN_004fd6bb(*(undefined4 **)*piVar2);
      FUN_005048ea((undefined4 *)(*(int *)*piVar2 + 0x14),&DAT_0052a130,4,iVar1 << 2);
      param_2 = FUN_004262c7(*param_1,*(undefined4 *)*piVar2,uVar4);
      FUN_004fd6bb(*(undefined4 **)*piVar2);
      FUN_005050d2((uint *)*piVar2);
      if (param_2 == 0) {
        FUN_004fd51e((int *)*piVar2);
        FUN_004231f2((int *)param_1[1]);
        iVar5 = 0;
        iVar1 = *(int *)(*param_3 + 8);
        if (0 < iVar1) {
          iVar6 = 0;
          do {
            piVar2 = *(int **)(*param_3 + 0x60 + iVar6);
            if ((piVar2 != (int *)0x0) && ((*(byte *)(*piVar2 + 0x26) & 0x80) == 0)) {
              sVar3 = FUN_0047407b(param_1,piVar2);
              if (sVar3 != 0) break;
            }
            iVar6 = iVar6 + 0xc;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar1);
        }
        param_2 = FUN_00473ec3(param_1);
        if (param_2 == 0) {
          param_2 = FUN_004263ec(*param_1);
        }
      }
    }
  }
  FUN_0050472d((uint *)param_1[1]);
  FUN_0050472d((uint *)param_1[2]);
  return param_2;
}


