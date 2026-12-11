
/* ==== FUN_100044c0 @ 100044c0 ==== 
 * signature: undefined4 __stdcall FUN_100044c0(int param_1)
 * body: 100044c0-1000451f
 */

undefined4 FUN_100044c0(int param_1)

{
  int *piVar1;
  undefined1 **ppuStack_20;
  int *piStack_1c;
  char *pcStack_18;
  undefined1 *puStack_14;
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  puStack_14 = local_c;
  pcStack_18 = s_alert_10013460;
  piStack_1c = *(int **)(*(int *)(param_1 + 4) + 0x24);
  ppuStack_20 = (undefined1 **)0x100044de;
  (**(code **)(*piStack_1c + 0x20))();
  ppuStack_20 = &puStack_14;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,uStack_4);
  if (*(int *)(*(int *)(param_1 + 4) + 0x158) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    (**(code **)(*piVar1 + 0x20))(piVar1,uStack_4,1,&ppuStack_20,0);
  }
  return 0;
}


