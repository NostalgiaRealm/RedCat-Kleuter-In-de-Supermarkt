
/* ==== FUN_00482b60 @ 00482b60 ==== 
 * signature: ushort * __stdcall FUN_00482b60(short param_1, int param_2, char param_3)
 * body: 00482b60-00482c12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_00482b60(short param_1,int param_2,char param_3)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = (short)param_2;
  if (param_1 == 0) {
    puVar1 = FUN_004829c7(sVar3,param_3,'\0');
  }
  else if (param_1 == 1) {
    puVar1 = FUN_0048298e(sVar3,param_3);
  }
  else if (param_1 == 2) {
    puVar1 = FUN_004828ca(sVar3,param_3);
  }
  else if (param_1 == 3) {
    puVar1 = FUN_00482947(sVar3,param_3);
  }
  else {
    if (param_1 == 4) {
      if ((*(byte *)(*DAT_00535d6e + 0x27) & 0x40) != 0) {
        param_2 = param_2 << 3;
      }
      iVar2 = *DAT_00535cfa + _DAT_00535d62;
    }
    else {
      if (param_1 != 5) {
        return (ushort *)0x0;
      }
      if ((*(byte *)(*DAT_00535d6e + 0x27) & 0x40) != 0) {
        param_2 = param_2 << 3;
      }
      iVar2 = *DAT_00535cfa + DAT_00535d66;
    }
    puVar1 = (ushort *)(param_2 + iVar2);
  }
  return puVar1;
}


