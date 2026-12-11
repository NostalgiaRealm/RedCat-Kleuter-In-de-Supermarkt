
/* ==== FUN_004b5157 @ 004b5157 ==== 
 * signature: undefined4 __stdcall FUN_004b5157(int param_1, char * param_2)
 * body: 004b5157-004b51a4
 */

undefined4 FUN_004b5157(int param_1,char *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  puVar2 = (undefined1 *)FUN_00504ffc(0x1002,2);
  if (puVar2 == (undefined1 *)0x0) {
    uVar3 = 0x80040002;
  }
  else {
    FUN_004b9df2(param_2,puVar2,0x1000);
    FUN_004bb3bd(*(int **)(iVar1 + 0x102c),(int)puVar2);
    FUN_00505024((uint)puVar2);
  }
  return uVar3;
}


