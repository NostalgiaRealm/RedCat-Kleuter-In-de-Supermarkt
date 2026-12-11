
/* ==== FUN_00429c37 @ 00429c37 ==== 
 * signature: undefined4 * __stdcall FUN_00429c37(short param_1)
 * body: 00429c37-00429cd5
 */

undefined4 * FUN_00429c37(short param_1)

{
  undefined4 *extraout_EAX;
  undefined4 *puVar1;
  short sVar2;
  int iVar4;
  undefined4 *local_8;
  uint *puVar3;
  
  if ((param_1 == -8) && (DAT_0052bde0 != (undefined4 *)0x0)) {
    sVar2 = -8;
    local_8 = DAT_0052bde0;
  }
  else {
    puVar3 = FUN_004e1365(0x636c7574,param_1);
    sVar2 = (short)puVar3;
    local_8 = extraout_EAX;
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_004a928e((int *)&local_8);
    if (local_8 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *(int *)*local_8 = (int)sVar2;
    return local_8;
  }
  if (sVar2 == 1) {
    iVar4 = 0;
    sVar2 = 2;
  }
  else if (sVar2 == 4) {
    iVar4 = 0;
    sVar2 = 0x10;
  }
  else {
    if (sVar2 == 8) {
      iVar4 = 0;
    }
    else {
      if (sVar2 == 0x14) {
        iVar4 = 1;
        sVar2 = 0x10;
        goto LAB_00429cc2;
      }
      if (sVar2 != 0x28) {
        return (undefined4 *)0x0;
      }
      iVar4 = 1;
    }
    sVar2 = 0x100;
  }
LAB_00429cc2:
  puVar1 = FUN_00429dcd((undefined4 *)0x0,sVar2,iVar4);
  return puVar1;
}


