
/* ==== FUN_004164d7 @ 004164d7 ==== 
 * signature: short __stdcall FUN_004164d7(undefined4 param_1, uint * param_2)
 * body: 004164d7-004166c7
 */

short FUN_004164d7(int param_1,uint *param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined3 extraout_var;
  int *piVar9;
  undefined4 unaff_EBP;
  short sStack_a;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (((((short)param_1 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < (short)param_1)) ||
      (param_1 < 0x10000)) ||
     (*(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                *DAT_0052b1c0) < param_1._2_2_)) {
    sVar3 = -0x32;
  }
  else {
    if (*(short *)((int)param_2 + 2) == 0) {
      *(undefined2 *)((int)param_2 + 2) = 1;
      uVar4 = FUN_0041629b(*param_2);
      *param_2 = uVar4;
    }
    else {
      FUN_0041632e(*param_2);
      if (DAT_0052f748 != 0) {
        return DAT_0052f748;
      }
      FUN_00417faa(*param_2,0xf);
    }
    uVar5 = FUN_00415e6e(*param_2);
    sVar3 = DAT_0052f748;
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_004200d2(param_1,&local_6);
      if ((char)uVar5 == '\0') {
        FUN_00416007(*param_2);
        sVar3 = -0x6c;
      }
      else {
        FUN_00420028(param_1,0);
        iVar6 = FUN_00417827(param_1);
        iVar7 = FUN_00417827(*param_2);
        *(undefined1 *)(iVar7 + 0xe) = *(undefined1 *)(iVar6 + 0xe);
        uVar5 = FUN_00417f0d(*param_2,0x12,iVar6,(int)(short)param_1 << 0x10 | (int)param_1._2_2_);
        if ((short)uVar5 == 0) {
          iVar6 = FUN_004179d8(iVar6,1);
          if (iVar6 != 0) {
            uVar8 = FUN_00417a54(DAT_0052e5d8,param_1);
            sVar3 = (short)uVar8;
            sStack_a = (short)((uint)uVar8 >> 0x10);
            if ((((sVar3 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar3)) ||
                ((sStack_a < 1 ||
                 ((*(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                             *DAT_0052b1c0) < sStack_a ||
                  (bVar1 = FUN_00417985(uVar8,0), CONCAT31(extraout_var,bVar1) != 0)))))) &&
               ((sVar3 != -1 || (0 < sStack_a)))) {
              uVar8 = FUN_004b98ef();
            }
            FUN_00417a79(DAT_0052e5d8,*param_2,uVar8);
          }
          piVar9 = (int *)FUN_00417827(*param_2);
          cVar2 = FUN_0041532a(piVar9);
          if (cVar2 != '\0') {
            *(byte *)(piVar9 + 3) = *(byte *)(piVar9 + 3) & 0xfb;
            FUN_00420028(*param_2,1);
          }
        }
        else {
          FUN_00416007(*param_2);
        }
        FUN_00420028(param_1,local_6);
        sVar3 = (short)uVar5;
      }
    }
  }
  return sVar3;
}


