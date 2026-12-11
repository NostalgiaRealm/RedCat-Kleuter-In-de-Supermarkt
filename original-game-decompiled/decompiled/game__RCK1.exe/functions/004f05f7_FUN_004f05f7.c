
/* ==== FUN_004f05f7 @ 004f05f7 ==== 
 * signature: undefined __stdcall FUN_004f05f7(int * param_1)
 * body: 004f05f7-004f06e7
 */

void FUN_004f05f7(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar6;
  short sVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  short sVar5;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
     && ((*(byte *)(iVar1 + 0x24) & 2) != 0)) {
    FUN_004f16d5(param_1,*(short *)(iVar1 + 0x20),(short *)((int)&local_c + 2),(short *)&local_c,
                 &local_8,&local_6);
    uVar3 = local_c._2_2_;
    sVar7 = (short)local_c + local_6;
    local_10 = *(undefined4 *)(*param_1 + 0xc);
    local_14 = *(undefined4 *)(*param_1 + 8);
    uVar2 = FUN_004df705(local_c,(short *)&local_14);
    if ((char)uVar2 != '\0') {
      local_18 = CONCAT22(uVar3,sVar7);
      uVar3 = FUN_004df705(local_18,(short *)&local_14);
      if ((char)uVar3 != '\0') {
        return;
      }
    }
    sVar6 = 0;
    uVar4 = 0;
    sVar5 = local_14._2_2_;
    if ((local_c._2_2_ < local_14._2_2_) ||
       (sVar5 = local_10._2_2_, local_10._2_2_ <= local_c._2_2_)) {
      uVar4 = sVar5 - local_c._2_2_;
    }
    if ((short)local_c < (short)local_14) {
      sVar6 = (short)local_14 - (short)local_c;
    }
    else if ((short)local_10 < sVar7) {
      sVar6 = (short)local_10 - sVar7;
    }
    if ((uVar4 != 0) || (sVar6 != 0)) {
      FUN_004f00ab(uVar4,sVar6,param_1);
    }
  }
  return;
}


