
/* ==== FUN_0050e400 @ 0050e400 ==== 
 * signature: undefined4 * __fastcall FUN_0050e400(undefined4 * param_1, uint param_2, uint param_3)
 * body: 0050e400-0050e4a4
 */

undefined4 * __fastcall FUN_0050e400(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar1 = FUN_0050e4b0(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return param_1;
  }
  puVar2 = FUN_0050e320(param_2,param_3 & 0xfffffeff);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = FUN_0050e5a0(param_1);
    uVar5 = param_2;
    if (uVar3 <= param_2) {
      uVar5 = uVar3;
    }
    puVar6 = param_1;
    puVar7 = puVar2;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    FUN_0050e3d0(param_1);
    if (((param_3 & 0x100) != 0) && (uVar3 < param_2)) {
      puVar6 = (undefined4 *)((int)puVar2 + uVar3);
      for (uVar5 = param_2 - uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = param_2 - uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
  }
  return puVar2;
}


