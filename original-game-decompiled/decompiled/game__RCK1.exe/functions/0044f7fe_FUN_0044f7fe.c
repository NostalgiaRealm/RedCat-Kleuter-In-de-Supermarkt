
/* ==== FUN_0044f7fe @ 0044f7fe ==== 
 * signature: undefined4 __stdcall FUN_0044f7fe(void)
 * body: 0044f7fe-0044f88f
 */

undefined4 FUN_0044f7fe(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte local_32c [264];
  byte local_224;
  char local_223 [263];
  int local_11c [70];
  
  FUN_00507bf0(DAT_00533b20,(char *)0x0,5);
  piVar2 = &DAT_00532c62;
  piVar3 = local_11c;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_00505281(local_32c,0x2a32,3);
  FUN_004bb32b(local_11c);
  FUN_004bb3bd(local_11c,(int)local_32c);
  FUN_004ba899(local_11c,&local_224,0x104);
  FUN_00507bf0(DAT_00533b20,local_223,5);
  return 0;
}


