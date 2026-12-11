
/* ==== FUN_00405144 @ 00405144 ==== 
 * signature: undefined __stdcall FUN_00405144(int * param_1)
 * body: 00405144-004051b2
 */

void FUN_00405144(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar2 = (uint *)FUN_004050ba(param_1);
  if (puVar2 == (uint *)0x0) {
    param_1[7] = 0;
  }
  else {
    uVar1 = *puVar2;
    FUN_004334a3('\0',uVar1,(uint *)(uVar1 + 0x512e),(uint *)(uVar1 + 0x513e),&local_14);
    if ((((local_14 == 0) && (local_10 == 0)) && (local_c == 0)) && (local_8 == 0)) {
      param_1[7] = 0;
    }
    else {
      param_1[7] = 1;
    }
    FUN_005050d2(puVar2);
  }
  return;
}


