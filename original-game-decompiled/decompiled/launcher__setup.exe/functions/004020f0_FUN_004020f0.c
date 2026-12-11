
/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: undefined4 * __cdecl FUN_004020f0(int param_1)
 * body: 004020f0-0040216e
 */

undefined4 * __cdecl FUN_004020f0(int param_1)

{
  undefined4 *puVar1;
  HGLOBAL hMem;
  undefined4 *puVar2;
  
  DAT_00405440 = DAT_00405440 + 1;
  if ((DAT_00405428 != (undefined4 *)0x0) &&
     (param_1 < ((int)DAT_00405414 - (int)DAT_00405428) + 0x7ff0)) {
    puVar1 = DAT_00405428;
    DAT_00405428 = (undefined4 *)((int)DAT_00405428 + param_1);
    return puVar1;
  }
  hMem = GlobalAlloc(2,0x7ff0);
  puVar2 = GlobalLock(hMem);
  puVar2[1] = 0;
  *puVar2 = hMem;
  puVar1 = puVar2;
  if ((DAT_00405450 != (undefined4 *)0x0) &&
     (puVar1 = DAT_00405450, DAT_00405414 != (undefined4 *)0x0)) {
    *(undefined4 **)((int)DAT_00405414 + 4) = puVar2;
    puVar1 = DAT_00405450;
  }
  DAT_00405450 = puVar1;
  DAT_00405414 = puVar2;
  DAT_00405428 = (undefined4 *)((int)puVar2 + param_1 + 8);
  return puVar2 + 2;
}


