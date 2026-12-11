
/* ==== FUN_0051c200 @ 0051c200 ==== 
 * signature: undefined4 __cdecl FUN_0051c200(undefined4 param_1)
 * body: 0051c200-0051c278
 */

undefined4 __cdecl FUN_0051c200(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  uVar1 = FUN_0050e2e0((uint)DAT_0053990c);
  if (uVar1 < (uint)((int)DAT_00539908 + (4 - (int)DAT_0053990c))) {
    iVar2 = FUN_0050e2e0((uint)DAT_0053990c);
    puVar3 = FUN_0050e290(DAT_0053990c,iVar2 + 0x10);
    if (puVar3 == (ushort *)0x0) {
      return 0;
    }
    DAT_00539908 = (undefined4 *)
                   (((int)DAT_00539908 - (int)DAT_0053990c & 0xfffffffcU) + (int)puVar3);
    DAT_0053990c = puVar3;
  }
  *DAT_00539908 = param_1;
  DAT_00539908 = DAT_00539908 + 1;
  return param_1;
}


