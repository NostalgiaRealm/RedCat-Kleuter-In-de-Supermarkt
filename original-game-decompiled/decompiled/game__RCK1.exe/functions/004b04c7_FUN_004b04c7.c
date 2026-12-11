
/* ==== FUN_004b04c7 @ 004b04c7 ==== 
 * signature: int __stdcall FUN_004b04c7(int * param_1, int * param_2, int param_3)
 * body: 004b04c7-004b064b
 */

int FUN_004b04c7(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int *piVar4;
  undefined *puVar5;
  int **ppiVar6;
  byte local_174;
  undefined1 local_173 [263];
  undefined4 local_6c [17];
  double local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_28 = 1000.0 / (double)param_3;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  local_6c[0] = 0;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,local_6c,local_6c);
  if (iVar1 == 0) {
    ppiVar6 = &local_c;
    puVar5 = &DAT_00525190;
    piVar4 = (int *)&DAT_005250d0;
    piVar2 = (int *)FUN_0044f9a6();
    iVar1 = FUN_00508000(piVar2,piVar4,puVar5,(int *)ppiVar6);
    if ((iVar1 == 0) && (local_14 = 0, iVar1 = 0, 0 < *(int *)*param_2)) {
      local_10 = 0;
      while (iVar1 = (**(code **)(*local_c + 0xc))(local_c,&local_8), iVar1 == 0) {
        local_20 = *(undefined4 *)(*param_2 + 4 + local_10);
        uStack_1c = 0;
        lVar3 = __ftol();
        local_18 = (undefined4)lVar3;
        iVar1 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_18,4,s_Anchor_FrameStart_0052b0d4);
        if (iVar1 != 0) break;
        FID_conflict__memcpy(&local_174,(void *)(*param_2 + local_10 + 8),0x20);
        piVar2 = local_8;
        local_173[local_174] = 0;
        iVar1 = (**(code **)(*piVar2 + 0x18))(local_8,9,local_173,0,s_Anchor_Label_0052b0b0);
        if ((iVar1 != 0) || (iVar1 = (**(code **)(*param_1 + 0x18))(param_1,local_8), iVar1 != 0))
        break;
        (**(code **)(*local_8 + 8))(local_8);
        local_14 = local_14 + 1;
        local_8 = (int *)0x0;
        local_10 = local_10 + 0x24;
        iVar1 = 0;
        if (*(int *)*param_2 <= local_14) break;
      }
    }
  }
  (**(code **)(*param_1 + 0x1c))(param_1);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar1;
}


