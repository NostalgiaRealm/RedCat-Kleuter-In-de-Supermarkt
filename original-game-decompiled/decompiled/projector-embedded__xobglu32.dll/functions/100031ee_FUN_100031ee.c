
/* ==== FUN_100031ee @ 100031ee ==== 
 * signature: undefined4 __cdecl FUN_100031ee(int param_1, uint param_2)
 * body: 100031ee-1000329a
 */

undefined4 __cdecl FUN_100031ee(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_10004168)[param_1 * 3] - (&DAT_10004164)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_10004160)[param_1 * 3] + (&DAT_10004164)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10003291:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_100061e8 + 0xfffU & 0xfffff000;
    uVar6 = ((uint)(param_2 % uVar6 != 0) + param_2 / uVar6) * uVar6;
    if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
      uVar6 = uVar5;
    }
    pvVar1 = VirtualAlloc(lpAddress,uVar6,0x1000,4);
    DVar2 = 0;
    if (pvVar1 == (LPVOID)0x0) {
      DVar2 = GetLastError();
    }
    if (DVar2 != 0) {
      if (DVar2 == 8) goto LAB_10003291;
      FUN_10003009();
    }
    (&DAT_10004164)[param_1 * 3] = (&DAT_10004164)[param_1 * 3] + uVar6;
    iVar3 = FUN_1000331f(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_10003009();
    }
    uVar4 = 0;
  }
  return uVar4;
}


