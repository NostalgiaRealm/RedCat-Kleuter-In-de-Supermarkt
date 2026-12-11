
/* ==== FUN_004602ee @ 004602ee ==== 
 * signature: undefined __stdcall FUN_004602ee(undefined4 param_1, int * param_2)
 * body: 004602ee-004603df
 */

void FUN_004602ee(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  short local_a;
  short sStack_8;
  byte local_6;
  byte local_5;
  
  DAT_00534880 = param_1;
  sStack_8 = 0;
  sVar1 = *(short *)(*param_2 + 8);
  if (0 < sVar1) {
    do {
      uVar2 = *(undefined4 *)(*param_2 + 0x14 + sStack_8 * 4);
      piVar5 = (int *)FUN_00417827(uVar2);
      if (*(char *)((int)piVar5 + 0xe) != '\0') {
        iVar3 = piVar5[1];
        local_5 = (*(byte *)(piVar5 + 3) & 4) >> 2;
        if (((*(byte *)(piVar5 + 3) & 4) == 0) && (cVar4 = FUN_0041532a(piVar5), cVar4 == '\0')) {
          piVar5[1] = iVar3;
          uVar6 = FUN_004200d2(uVar2,&local_a);
          local_6 = (byte)uVar6;
          iVar7 = FUN_00417f0d(uVar2,0x30,0,0);
          piVar5[1] = iVar3;
          if ((local_6 & iVar7 == 0) == 0) {
            if (DAT_0052f748 != -0x2b) {
              return;
            }
            DAT_0052f748 = 0;
            goto LAB_004603c9;
          }
        }
        FUN_00417faa(uVar2,9);
        if (DAT_0052f748 != 0) {
          return;
        }
        FUN_00417faa(uVar2,0x31);
        if (local_5 == 0) {
          FUN_00420028(uVar2,local_a);
        }
      }
LAB_004603c9:
      sStack_8 = sStack_8 + 1;
    } while (sStack_8 < sVar1);
  }
  return;
}


