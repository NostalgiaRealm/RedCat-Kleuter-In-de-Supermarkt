
/* ==== FUN_004b4653 @ 004b4653 ==== 
 * signature: int __stdcall FUN_004b4653(int * param_1, char param_2)
 * body: 004b4653-004b4814
 */

int FUN_004b4653(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  local_8 = (uint)(uint3)local_8;
  iVar1 = FUN_004c16cf((int)param_1,0);
  if (iVar1 != 4) goto LAB_004b47e4;
  local_8 = CONCAT13(1,(uint3)local_8);
  uVar2 = FUN_004c16cf((int)param_1,2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar2);
  if ((short)uVar2 == 0) goto LAB_004b47e4;
  local_c = (short)*(undefined4 *)(*(int *)*param_1 + 8);
  uVar2 = FUN_004c16cf((int)param_1,4);
  local_a = (short)uVar2;
  do {
    iVar1 = (int)(short)local_8;
    iVar3 = iVar1 * 0x18;
    if ((((*(char *)(*(int *)*DAT_0052e5d8 + 0x10 + iVar3) != '\0') &&
         (iVar3 = *(short *)(*(int *)*param_1 + 8 + iVar3) * 0x168 + *DAT_0052b1c0,
         *(char *)(iVar3 + 0x12) != '\0')) && (*(int *)(iVar3 + -0x148) == 0)) &&
       (((uVar2 = FUN_004ba559((int *)(iVar3 + -0x13a)), (char)uVar2 == '\0' ||
         (*(short *)(iVar3 + -0x132) != 0)) || (*(int *)(iVar3 + -10) != -1)))) {
      iVar3 = FUN_0045cdd6(local_8,0x400,param_1,*(int *)(iVar3 + -10),param_2);
      if (local_8._3_1_ != '\0') {
        if (iVar3 == 0x1f6) {
          FUN_004c171d((int)param_1,2,iVar1);
          FUN_004c171d((int)param_1,4,(int)local_a);
          return 0x1f6;
        }
        FUN_004c171d((int)param_1,2,0);
        FUN_004c171d((int)param_1,4,0);
      }
      if (iVar3 == 0x59) {
        FUN_004b4815(DAT_0052e5d8,(short)local_8);
      }
      if (((iVar3 != 0) && (iVar3 != -0x2b)) && (iVar3 != 0x59)) {
        return iVar3;
      }
    }
    iVar1 = FUN_00412fc7(param_1,local_8,&local_a);
    if (iVar1 != 0) {
      return iVar1;
    }
    local_8 = CONCAT22(local_8._2_2_,(short)local_8 + 1);
    while (local_c < (short)local_8) {
      if (local_a < 1) {
        return 0;
      }
LAB_004b47e4:
      local_8 = CONCAT22(local_8._2_2_,1);
      local_a = 0;
      local_c = (short)*(undefined4 *)(*(int *)*param_1 + 8);
    }
  } while( true );
}


