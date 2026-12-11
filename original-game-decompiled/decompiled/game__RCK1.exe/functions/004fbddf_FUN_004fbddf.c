
/* ==== FUN_004fbddf @ 004fbddf ==== 
 * signature: undefined __stdcall FUN_004fbddf(int param_1)
 * body: 004fbddf-004fbe4a
 */

void FUN_004fbddf(int param_1)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)FUN_004d8a9f();
  bVar1 = FUN_004fbdaf(param_1,(int *)puVar2);
  if (bVar1) {
    puVar3 = (uint *)FUN_004d8a9f();
    FUN_004fbcbe((undefined4 *)(param_1 + 6),(int *)puVar3);
    FUN_004df3f4(&DAT_0052dfe2);
    FUN_004d9151((int *)puVar3);
    FUN_004d89e6(puVar3);
    FUN_004df3f4(&DAT_0052dff2);
    FUN_004d913b((int *)puVar2);
    FUN_004d8a4c((int *)puVar2,1,1);
    FUN_004d9167((int *)puVar2);
  }
  FUN_004d89e6(puVar2);
  return;
}


