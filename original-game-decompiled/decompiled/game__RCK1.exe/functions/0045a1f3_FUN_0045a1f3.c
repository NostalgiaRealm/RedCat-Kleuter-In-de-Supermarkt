
/* ==== FUN_0045a1f3 @ 0045a1f3 ==== 
 * signature: undefined __stdcall FUN_0045a1f3(int * param_1, byte * param_2)
 * body: 0045a1f3-0045a25f
 */

void FUN_0045a1f3(int *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 local_224;
  undefined4 local_223 [65];
  int local_11c [70];
  
  local_224 = 0;
  puVar2 = local_223;
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  piVar3 = local_11c;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_004bb32b(local_11c);
  FUN_004bb3bd(local_11c,(int)&local_224);
  FUN_004ba899(local_11c,param_2,0x104);
  return;
}


