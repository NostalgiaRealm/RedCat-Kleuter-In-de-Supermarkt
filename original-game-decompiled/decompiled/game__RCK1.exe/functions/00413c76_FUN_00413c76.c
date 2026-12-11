
/* ==== FUN_00413c76 @ 00413c76 ==== 
 * signature: int __stdcall FUN_00413c76(undefined4 param_1, int param_2)
 * body: 00413c76-00413d2b
 */

int FUN_00413c76(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar1 = param_2;
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0x276) {
    puVar3 = (undefined4 *)(param_2 + 0xc);
    iVar2 = FUN_00494bd5(&param_1);
  }
  else {
    if (iVar2 == 0x277) {
      iVar2 = FUN_00457221(param_2,2,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_00494c83(&param_1,local_8);
      iVar2 = FUN_00456b08(iVar2,puVar3);
      return iVar2;
    }
    if (iVar2 == 0x278) {
      iVar2 = FUN_00457221(param_2,2,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_00494cd7(&param_1);
    }
    else {
      if (iVar2 != 0x279) {
        return -0x7ffbf821;
      }
      iVar2 = FUN_00457221(param_2,2,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_00494d00(&param_1);
    }
  }
  iVar2 = FUN_00456af2(iVar2,puVar3);
  return iVar2;
}


