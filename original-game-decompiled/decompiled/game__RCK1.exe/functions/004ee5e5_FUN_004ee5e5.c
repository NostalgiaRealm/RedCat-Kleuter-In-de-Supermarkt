
/* ==== FUN_004ee5e5 @ 004ee5e5 ==== 
 * signature: uint __stdcall FUN_004ee5e5(int param_1, int * param_2)
 * body: 004ee5e5-004ee626
 */

uint FUN_004ee5e5(int param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = (undefined2 *)*param_2;
  iVar4 = param_1 + -1;
  if ((iVar4 < 0) || ((short)puVar1[0x2f] < 2)) {
    uVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),*puVar1);
  }
  else {
    iVar2 = (short)puVar1[0x2f] + -1;
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
    uVar3 = FUN_004f0a94(puVar1[(short)iVar4 + 0x30],param_2);
  }
  return uVar3;
}


