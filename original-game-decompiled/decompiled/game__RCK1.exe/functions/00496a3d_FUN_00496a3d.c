
/* ==== FUN_00496a3d @ 00496a3d ==== 
 * signature: undefined __stdcall FUN_00496a3d(int param_1, int * param_2, undefined1 * param_3, byte * param_4)
 * body: 00496a3d-00496b43
 */

void FUN_00496a3d(int param_1,int *param_2,undefined1 *param_3,byte *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sStack_6;
  
  if (param_3 != (undefined1 *)0x0) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  if (param_4 != (byte *)0x0) {
    param_4[1] = 0;
    *param_4 = 0;
  }
  sStack_6 = 0;
  if (0 < *(short *)(*DAT_00532d7a + 8)) {
    do {
      puVar1 = *(undefined4 **)(sStack_6 * 6 + 0x1c + *DAT_00532d7a);
      if (((puVar1 != (undefined4 *)0x0) &&
          (*(int *)(*(short *)(*(int *)*puVar1 + 0x20) * 0x168 + -0x144 + *DAT_0052b1c0) == param_1)
          ) && (*(int *)((int)puVar1 + 0x76) != 0)) {
        puVar2 = FUN_0040680b(*(int **)((int)puVar1 + 0x76));
        if (param_3 != (undefined1 *)0x0) {
          FUN_004bb157((int *)(*(short *)(*(int *)*puVar1 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x13a),
                       param_3,0x104);
        }
        uVar3 = FUN_004f51ed(param_2);
        puVar4 = (undefined4 *)FUN_00417896(uVar3);
        if ((puVar4 != (undefined4 *)0x0) && (param_4 != (byte *)0x0)) {
          FUN_0041581b(puVar4,1,param_4,0x106);
        }
        FUN_0040685d(*(int **)((int)puVar1 + 0x76),puVar2);
        return;
      }
      sStack_6 = sStack_6 + 1;
    } while (sStack_6 < *(short *)(*DAT_00532d7a + 8));
  }
  if (param_4 != (byte *)0x0) {
    FUN_004f5370(param_2,param_4);
  }
  return;
}


