
/* ==== FUN_00475a10 @ 00475a10 ==== 
 * signature: int __stdcall FUN_00475a10(int * param_1, int * param_2)
 * body: 00475a10-00475ae6
 */

int FUN_00475a10(int *param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  int local_18;
  int local_c;
  ushort local_6;
  
  local_6 = 1;
  if ((*param_1 == 1) && (*param_2 == 1)) {
    FUN_005050ac((uint *)param_1[1]);
    FUN_005050ac((uint *)param_2[1]);
    pbVar1 = *(byte **)param_1[1];
    pbVar2 = *(byte **)param_2[1];
    iVar4 = FUN_0050506e((uint *)param_1[1]);
    iVar5 = FUN_0050506e((uint *)param_2[1]);
    local_18 = 0;
    local_c = 0;
    iVar4 = iVar4 + -1;
    iVar6 = iVar4;
    while (iVar6 <= iVar5 + -1) {
      bVar3 = FUN_00505318(pbVar1,pbVar2,iVar4,iVar4);
      if ((short)CONCAT31(extraout_var,bVar3) == 0) goto LAB_00475abe;
      FUN_0049a515(pbVar2,&local_6);
      local_18 = local_18 + (short)local_6;
      pbVar2 = pbVar2 + (short)local_6;
      local_c = local_c + 1;
      iVar6 = local_18 + iVar4;
    }
    local_c = -1;
LAB_00475abe:
    FUN_005050d2((uint *)param_1[1]);
    FUN_005050d2((uint *)param_2[1]);
  }
  else {
    local_c = -1;
  }
  return local_c;
}


