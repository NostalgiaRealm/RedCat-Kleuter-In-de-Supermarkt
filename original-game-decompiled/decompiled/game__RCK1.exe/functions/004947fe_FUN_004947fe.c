
/* ==== FUN_004947fe @ 004947fe ==== 
 * signature: uint __stdcall FUN_004947fe(undefined4 * param_1)
 * body: 004947fe-0049481c
 */

uint FUN_004947fe(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(uint *)(iVar1 + 0x20) & 0x10) >> 4;
  }
  return uVar2;
}


