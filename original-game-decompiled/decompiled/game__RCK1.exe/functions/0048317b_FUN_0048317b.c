
/* ==== FUN_0048317b @ 0048317b ==== 
 * signature: undefined4 __stdcall FUN_0048317b(int param_1)
 * body: 0048317b-004831cb
 */

uint FUN_0048317b(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_00535d02 + param_1 < DAT_00535cfe) {
    uVar2 = CONCAT31((int3)((uint)(DAT_00535d02 + param_1) >> 8),1);
  }
  else {
    iVar3 = (DAT_00535cfe >> 1) + param_1 + DAT_00535cfe;
    puVar1 = FUN_0050503c(DAT_00535cfa,iVar3);
    if (puVar1 == (uint *)0x0) {
      uVar2 = FUN_004825fe(2);
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      uVar2 = CONCAT31((int3)((uint)puVar1 >> 8),1);
      DAT_00535cfe = iVar3;
    }
  }
  return uVar2;
}


