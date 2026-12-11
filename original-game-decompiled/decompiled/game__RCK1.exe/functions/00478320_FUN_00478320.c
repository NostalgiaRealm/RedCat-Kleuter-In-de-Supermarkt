
/* ==== FUN_00478320 @ 00478320 ==== 
 * signature: undefined4 __stdcall FUN_00478320(int * param_1, char param_2, int * param_3)
 * body: 00478320-004783af
 */

uint FUN_00478320(int *param_1,char param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    if (param_2 == '\0') {
      uVar2 = FUN_00483f83(2,4,param_3);
      if ((((char)uVar2 != '\0') && (0 < *param_3)) &&
         (uVar2 = CONCAT31((int3)((uint)param_1 >> 8),1), *param_3 <= *(int *)(*param_1 + 8))) {
        return uVar2;
      }
    }
    else {
      iVar3 = *DAT_00535cfa + -0x10 + DAT_00535d02;
      local_c = *(int *)(iVar3 + 8);
      local_8 = *(undefined4 *)(iVar3 + 0xc);
      cVar1 = FUN_00477d3b(param_1,&local_c,param_3);
      uVar2 = CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        *param_3 = *param_3 + 1;
        return CONCAT31(extraout_var,1);
      }
      *param_3 = *param_3 + 1;
    }
  }
  else {
    uVar2 = FUN_004825fe(0x16);
  }
  return uVar2 & 0xffffff00;
}


