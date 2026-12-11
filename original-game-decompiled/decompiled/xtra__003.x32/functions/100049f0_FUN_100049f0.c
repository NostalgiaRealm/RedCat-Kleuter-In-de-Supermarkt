
/* ==== FUN_100049f0 @ 100049f0 ==== 
 * signature: undefined4 __stdcall FUN_100049f0(int param_1, int param_2)
 * body: 100049f0-10004acb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100049f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puStack_11c;
  undefined1 *puStack_118;
  undefined1 local_10c [4];
  undefined4 local_108;
  undefined4 local_104;
  
  iVar2 = 0;
  local_108 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_104 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_118 = local_10c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  puStack_11c = &local_108;
  (**(code **)(*piVar1 + 0x40))(piVar1);
  puVar3 = local_10c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x44))(piVar1,&stack0xfffffeec,puVar3,0x100);
  if ((char)puStack_11c != '\0') {
    if (-1 < (int)puVar3) {
      do {
        if (*(char *)((int)&puStack_11c + iVar2) == ',') {
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x54 + iVar2) = 0;
        }
        else {
          *(char *)(*(int *)(param_1 + 4) + 0x54 + iVar2) = *(char *)((int)&puStack_11c + iVar2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= (int)puVar3);
    }
    puVar3[*(int *)(param_1 + 4) + 0x55] = 0;
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x54) = s_All_Files_100133c0._0_4_;
  *(undefined4 *)(iVar2 + 0x58) = s_All_Files_100133c0._4_4_;
  *(undefined4 *)(iVar2 + 0x5c) = ram0x100133c8;
  *(undefined2 *)(iVar2 + 0x60) = DAT_100133cc;
  *(undefined1 *)(iVar2 + 0x62) = DAT_100133ce;
  return 0;
}


