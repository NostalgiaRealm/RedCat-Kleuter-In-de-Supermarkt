
/* ==== FUN_0041e4f3 @ 0041e4f3 ==== 
 * signature: undefined __stdcall FUN_0041e4f3(undefined4 * param_1, undefined4 * param_2)
 * body: 0041e4f3-0041e5ff
 */

void FUN_0041e4f3(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *local_10;
  void *local_c;
  undefined4 *local_8;
  
  local_10 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  piVar1 = *(int **)*param_1;
  local_c = (void *)(*piVar1 + (int)piVar1);
  DAT_0052f748 = FUN_00504e64(local_c,&local_10,piVar1[1]);
  cVar2 = FUN_0043636d();
  if (cVar2 == '\0') {
    FUN_00435c59(local_10,(int *)*param_2);
    if (piVar1[2] < 1) {
      FUN_004f05d6((int *)*param_2);
    }
    else {
      local_c = (void *)((int)local_c + piVar1[1]);
      DAT_0052f748 = FUN_00504e64(local_c,&local_8,piVar1[2]);
      cVar2 = FUN_0043636d();
      if (cVar2 == '\0') {
        bVar3 = *(short *)(*(int *)*param_2 + 0x3c) == 0;
        if (bVar3) {
          FUN_004dedc3((short *)(*(int *)*param_2 + 8),-2000,-2000);
          FUN_004efe60(&DAT_005286a4,1,(int *)*param_2);
        }
        FUN_004f3c30(0,(int)*(short *)(*(int *)*param_2 + 0x3c),local_8,0,(int *)*param_2);
        if (bVar3) {
          FUN_004ef07d(0,(int)*(short *)(*(int *)*param_2 + 0x3c),(int *)*param_2);
          FUN_004ef9b6((int *)*param_2);
          FUN_004dedc3((short *)(*(int *)*param_2 + 8),2000,2000);
        }
      }
    }
  }
  FUN_00435af9(param_1);
  FUN_00435af9(&local_8);
  return;
}


