
/* ==== FUN_0045b88e @ 0045b88e ==== 
 * signature: undefined __stdcall FUN_0045b88e(undefined4 * param_1, short param_2, char param_3, int * param_4)
 * body: 0045b88e-0045ba6e
 */

void FUN_0045b88e(undefined4 *param_1,short param_2,char param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  byte local_110 [268];
  
  FUN_0050473d((undefined4 *)
               (*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x22));
  FUN_0050473d((undefined4 *)
               (*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x1e));
  FUN_0045a1f3(param_4,local_110);
  FUN_0041592f(*(uint **)((int)DAT_0052e5d8 + 0x66));
  *(undefined4 *)((int)DAT_0052e5d8 + 0x66) = 0;
  if (0x400 < param_2) {
    puVar1 = FUN_0045e46b(param_1,0x56574649,DAT_0052e5d8[2]);
    if (puVar1 != (uint *)0x0) {
      iVar2 = FUN_0050506e(puVar1);
      if (0 < iVar2) {
        *(uint **)((int)DAT_0052e5d8 + 0x66) = puVar1;
        if (0x450 < param_2) {
          puVar3 = FUN_004fd207((int *)puVar1,3);
          *(undefined4 **)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x22 + *DAT_0052b1c0)
               = puVar3;
          puVar3 = FUN_00435a79(local_110);
          *(undefined4 **)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x1e + *DAT_0052b1c0)
               = puVar3;
        }
        if (param_3 == '\0') {
          *(undefined4 *)(**(int **)((int)DAT_0052e5d8 + 0x66) + 4) = 0;
        }
        else {
          FUN_004169b7(0);
          FUN_00415904(*(uint **)((int)DAT_0052e5d8 + 0x66));
        }
        goto LAB_0045b9dd;
      }
    }
    FUN_0045aeea();
  }
LAB_0045b9dd:
  if (*(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x22 + *DAT_0052b1c0) == 0) {
    FUN_0045a1f3(param_4,local_110);
    puVar3 = FUN_00435a79(local_110);
    *(undefined4 **)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x22 + *DAT_0052b1c0) =
         puVar3;
    puVar3 = FUN_00435a79(local_110);
    *(undefined4 **)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x1e + *DAT_0052b1c0) =
         puVar3;
  }
  FUN_0045acd6();
  return;
}


