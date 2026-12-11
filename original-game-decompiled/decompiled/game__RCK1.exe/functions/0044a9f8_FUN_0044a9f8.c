
/* ==== FUN_0044a9f8 @ 0044a9f8 ==== 
 * signature: int __stdcall FUN_0044a9f8(short * param_1, int param_2, undefined2 param_3)
 * body: 0044a9f8-0044ab4c
 */

int FUN_0044a9f8(short *param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar7;
  undefined1 local_48 [56];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = FUN_0044b82a(param_1,(int)local_48);
  if (iVar5 == 0) {
    uVar6 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    sVar4 = (short)uVar6;
    if ((((sVar4 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar4)) ||
        (local_8._2_2_ = (short)((uint)uVar6 >> 0x10), local_8._2_2_ < 1)) ||
       ((*(short *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                   *DAT_0052b1c0) < local_8._2_2_ ||
        (local_8 = uVar6, bVar2 = FUN_00417985(uVar6,0), uVar6 = local_8,
        CONCAT31(extraout_var,bVar2) != 0)))) {
      local_8 = uVar6;
      iVar5 = -0x7ffbf43b;
    }
    else {
      local_10 = FUN_00416997((short)*(undefined4 *)(param_2 + 4),param_3);
      sVar4 = (short)local_10;
      uVar1 = local_10;
      if (((0 < sVar4) && (uVar1 = local_10, sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
         ((local_c._2_2_ = (short)(local_10 >> 0x10), uVar1 = local_10, 0 < local_c._2_2_ &&
          ((uVar1 = local_10,
           local_c._2_2_ <=
           *(short *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                     *DAT_0052b1c0) &&
           (local_c = local_10, bVar2 = FUN_00417985(local_10,0), uVar1 = local_c,
           CONCAT31(extraout_var_00,bVar2) == 0)))))) {
        FUN_0041475d(local_10);
        uVar1 = local_c;
      }
      local_c = uVar1;
      sVar4 = FUN_004164d7(local_8,&local_10);
      iVar5 = (int)sVar4;
      if (iVar5 == 0) {
        piVar7 = (int *)FUN_00417896(local_10);
        FUN_00417aea(local_10,5);
        cVar3 = FUN_0041532a(piVar7);
        if (cVar3 != '\0') {
          *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfb;
          FUN_00420028(local_10,1);
        }
      }
    }
    FUN_0044b90a((int)local_48);
    return iVar5;
  }
  return iVar5;
}


