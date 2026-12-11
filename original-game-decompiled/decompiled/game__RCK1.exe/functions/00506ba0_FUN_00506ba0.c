
/* ==== FUN_00506ba0 @ 00506ba0 ==== 
 * signature: undefined4 __cdecl FUN_00506ba0(int param_1)
 * body: 00506ba0-00506be4
 */

undefined4 __cdecl FUN_00506ba0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (0 < *(short *)(param_1 + 0x16)) {
    do {
      iVar1 = iVar1 + 1;
      FUN_005063e0(param_1,(int)puVar2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined2 *)(puVar2 + 2) = 0;
      *(undefined1 *)((int)puVar2 + 10) = 0;
      puVar2 = puVar2 + 3;
    } while (iVar1 < *(short *)(param_1 + 0x16));
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  return 0;
}


