
/* ==== FUN_004f52ed @ 004f52ed ==== 
 * signature: undefined1 __stdcall FUN_004f52ed(int * param_1, int param_2, undefined4 * param_3)
 * body: 004f52ed-004f536f
 */

undefined1 FUN_004f52ed(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined1 local_5;
  
  local_5 = 0;
  *param_3 = 0xffffffff;
  puVar6 = (uint *)0x0;
  uVar2 = FUN_004f51ed(param_1);
  puVar3 = (undefined4 *)FUN_00417896(uVar2);
  if (((puVar3 != (undefined4 *)0x0) && (puVar6 = FUN_00415800(puVar3,0xb), puVar6 != (uint *)0x0))
     && (iVar4 = FUN_0050506e(puVar6), iVar4 != 0)) {
    iVar4 = 0;
    uVar1 = *puVar6;
    if (0 < *(int *)(uVar1 + 8)) {
      piVar5 = (int *)(uVar1 + 0x14);
      do {
        if (*piVar5 == param_2) {
          local_5 = 1;
          *param_3 = *(undefined4 *)(iVar4 * 0x2c + 0x18 + uVar1);
          break;
        }
        piVar5 = piVar5 + 0xb;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(uVar1 + 8));
    }
  }
  FUN_0050472d(puVar6);
  return local_5;
}


