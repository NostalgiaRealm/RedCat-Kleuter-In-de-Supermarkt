
/* ==== FUN_0047af11 @ 0047af11 ==== 
 * signature: undefined __stdcall FUN_0047af11(uint * param_1)
 * body: 0047af11-0047af56
 */

void FUN_0047af11(uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = FUN_0047a7c4();
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_0050471d(0xc,1);
    if (puVar3 != (uint *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      *puVar1 = FUN_0047b218;
      puVar1[1] = param_1;
      puVar1[2] = iVar2;
      FUN_00483636(*(int **)(*param_1 + 4));
      FUN_0047ad76(puVar3,param_1);
    }
  }
  return;
}


