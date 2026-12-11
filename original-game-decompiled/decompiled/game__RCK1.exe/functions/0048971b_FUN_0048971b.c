
/* ==== FUN_0048971b @ 0048971b ==== 
 * signature: undefined __stdcall FUN_0048971b(char param_1)
 * body: 0048971b-004897e2
 */

void FUN_0048971b(char param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined2 uVar4;
  int local_c;
  int local_8;
  
  uVar2 = FUN_00483f83(2,4,&local_c);
  if ((char)uVar2 != '\0') {
    if ((short)DAT_00535d0a < 3) {
      uVar2 = thunk_FUN_00439d5f();
      local_8 = (short)uVar2 * 0xf;
    }
    else {
      uVar2 = FUN_00483f83(3,4,&local_8);
      if ((char)uVar2 == '\0') {
        return;
      }
    }
    if (local_8 < 1) {
      local_8 = 1;
    }
    sVar1 = FUN_00499fea(local_c);
    uVar4 = (undefined2)((uint)unaff_EDI >> 0x10);
    if (param_1 != '\0') {
      sVar1 = FUN_00499fea(local_c);
    }
    uVar2 = CONCAT22(uVar4,sVar1);
    if (sVar1 < 1) {
      uVar2 = CONCAT22(uVar4,1);
    }
    sVar1 = (short)(local_8 / (int)(short)uVar2);
    if (sVar1 < 1) {
      sVar1 = 1;
    }
    iVar3 = ((int)(short)uVar2 * (int)sVar1) / local_8;
    if ((short)iVar3 < 1) {
      iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),1);
    }
    if (param_1 != '\0') {
      iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),-(short)iVar3);
    }
    FUN_00499f0d(local_c,(int)sVar1,iVar3,uVar2);
    FUN_00483e1a((int *)0x0);
  }
  return;
}


