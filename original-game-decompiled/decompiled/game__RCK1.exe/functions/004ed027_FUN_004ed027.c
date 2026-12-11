
/* ==== FUN_004ed027 @ 004ed027 ==== 
 * signature: uint * __stdcall FUN_004ed027(undefined4 param_1)
 * body: 004ed027-004ed08b
 */

uint * FUN_004ed027(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  short sVar3;
  
  puVar1 = (uint *)FUN_0050471d(0x4c,3);
  if (DAT_0052c568 == 0) {
    sVar3 = 0;
    *(undefined4 *)*puVar1 = 0;
    *(undefined4 *)(*puVar1 + 4) = 0;
    *(undefined4 *)(*puVar1 + 8) = 5;
    *(undefined4 *)(*puVar1 + 0x14) = param_1;
    FUN_004edb2c((int *)puVar1,0xffffffff,0xffffffff);
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      FUN_004ed51c(puVar1,iVar2,-1,-1);
    } while (sVar3 < 5);
    *(undefined1 *)(*puVar1 + 0x18) = 1;
  }
  else {
    puVar1 = (uint *)0x0;
  }
  return puVar1;
}


