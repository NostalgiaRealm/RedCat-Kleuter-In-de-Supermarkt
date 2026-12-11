
/* ==== FUN_004f2598 @ 004f2598 ==== 
 * signature: undefined __stdcall FUN_004f2598(int * param_1, short param_2)
 * body: 004f2598-004f265e
 */

void FUN_004f2598(int *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = DAT_0052c278;
  if (param_2 == 0) {
    DAT_0052c278 = DAT_0052c278 + -1;
    if (DAT_0052c278 == 0) {
      if (DAT_0052c274 != (uint *)0x0) {
        FUN_004dfcf7(DAT_0052c274);
        FUN_004d89e6(DAT_0052c274);
      }
      FUN_004e006e(DAT_00537334);
    }
  }
  else {
    DAT_0052c278 = DAT_0052c278 + 1;
    if (iVar1 == 0) {
      FUN_004dda4b(&DAT_00537334);
      FUN_004e006e(*(undefined **)(*param_1 + 0x52));
      DAT_0052c274 = (uint *)FUN_004d8a9f();
      if (DAT_0052c274 != (uint *)0x0) {
        FUN_004dd989((int *)DAT_0052c274);
        puVar2 = (uint *)FUN_004d8a9f();
        if (puVar2 != (uint *)0x0) {
          local_c = *(undefined4 *)(*param_1 + 8);
          local_8 = *(undefined4 *)(*param_1 + 0xc);
          FUN_004d8b5d((int *)puVar2,(undefined2 *)&local_c);
          FUN_004d8b80((int *)DAT_0052c274,(int *)puVar2,(int *)puVar2);
          FUN_004dfcf7(puVar2);
          FUN_004d89e6(puVar2);
        }
      }
    }
  }
  return;
}


