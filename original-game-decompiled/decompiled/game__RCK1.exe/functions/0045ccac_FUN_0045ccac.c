
/* ==== FUN_0045ccac @ 0045ccac ==== 
 * signature: undefined __stdcall FUN_0045ccac(undefined4 * param_1, short param_2, int param_3)
 * body: 0045ccac-0045cdd5
 */

void FUN_0045ccac(undefined4 *param_1,short param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  byte local_10c [264];
  
  iVar4 = param_2 * 0x18;
  iVar1 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + -0x154 + *DAT_0052b1c0;
  if ((iVar1 != 0) && (piVar5 = (int *)(iVar1 + 0x152), *piVar5 == 0)) {
    puVar2 = FUN_0045e46b(param_1,0x43696e66,param_3);
    if (puVar2 != (uint *)0x0) {
      FUN_004fd29b((int *)puVar2);
      *piVar5 = (int)puVar2;
      puVar3 = FUN_004fd207((int *)puVar2,3);
      *(undefined4 **)
       (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + -0x22 + *DAT_0052b1c0) = puVar3;
      FUN_004fcfa2((uint *)*piVar5,3,(void *)0x0,0);
    }
    FUN_0050473d((undefined4 *)
                 (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + *DAT_0052b1c0 + -0x1e));
    FUN_0045a1f3((int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + *DAT_0052b1c0 +
                        -0x13a),local_10c);
    puVar3 = FUN_00435a79(local_10c);
    *(undefined4 **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar4) * 0x168 + -0x1e + *DAT_0052b1c0)
         = puVar3;
  }
  return;
}


