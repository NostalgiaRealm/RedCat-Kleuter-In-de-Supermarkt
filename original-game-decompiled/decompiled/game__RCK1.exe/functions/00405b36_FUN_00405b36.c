
/* ==== FUN_00405b36 @ 00405b36 ==== 
 * signature: undefined __stdcall FUN_00405b36(int * param_1)
 * body: 00405b36-00405c25
 */

void FUN_00405b36(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  puVar2 = DAT_0052f74e;
  puVar1 = *(uint **)(*param_1 + 0x18);
  if (puVar1 != (uint *)0xffffffff) {
    if (puVar1 != (uint *)0x0) {
      FUN_005050ac(puVar1);
      uVar3 = FUN_0045d123(**(undefined4 **)(*param_1 + 0x18));
      puVar1 = *(uint **)(*param_1 + 0x1c);
      if (puVar1 != (uint *)0x0) {
        DAT_0052f74e = puVar1;
        FUN_005050ac(puVar1);
        DAT_0052f752 = *DAT_0052f74e;
      }
      FUN_0045d699(DAT_0052e5d8);
      if (*(char *)(*param_1 + 0x48) != '\0') {
        FUN_0044f03e(0xc,(uint *)(DAT_0052e5d8 + 0x27f));
      }
      FUN_0045d289(DAT_0052e5d8);
      if (*(int *)(*param_1 + 0x1c) != 0) {
        FUN_005050d2(DAT_0052f74e);
        DAT_0052f752 = *puVar2;
        DAT_0052f74e = puVar2;
      }
      FUN_0045d123(uVar3);
      FUN_005050d2(*(uint **)(*param_1 + 0x18));
      FUN_0050472d(*(uint **)(*param_1 + 0x18));
      *(undefined4 *)(*param_1 + 0x18) = 0;
      *(undefined1 *)(*param_1 + 0x49) = 0;
    }
    FUN_00439fdf(*(uint **)(*param_1 + 0x1c));
    *(undefined4 *)(*param_1 + 0x1c) = 0;
  }
  return;
}


