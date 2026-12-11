
/* ==== FUN_00492bba @ 00492bba ==== 
 * signature: uint * __stdcall FUN_00492bba(undefined4 * param_1)
 * body: 00492bba-00492c17
 */

uint * FUN_00492bba(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_00417896(*param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    piVar1 = (int *)*puVar2;
    if (piVar1 == (int *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      iVar4 = FUN_004fd265(piVar1,0);
      if (iVar4 < 1) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = FUN_004fd207(piVar1,0);
        if (puVar3 != (uint *)0x0) {
          iVar4 = FUN_0050506e(puVar3);
          FUN_0050503c(puVar3,iVar4 + 1);
          *(undefined1 *)(*puVar3 + iVar4) = 0;
        }
      }
    }
  }
  return puVar3;
}


