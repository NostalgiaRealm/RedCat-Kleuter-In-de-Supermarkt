
/* ==== FUN_004b4053 @ 004b4053 ==== 
 * signature: int __stdcall FUN_004b4053(void * param_1)
 * body: 004b4053-004b412a
 */

int FUN_004b4053(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)((int)param_1 + 4);
  _memset(param_1,0,0x168);
  piVar4 = FUN_004fd331(0x80,0x40,1);
  *puVar1 = piVar4;
  DAT_0052f748 = DAT_0052c568;
  cVar3 = FUN_0043636d();
  if (cVar3 == '\0') {
    piVar4 = FUN_004fd331(0x1e,2,1);
    *(int **)((int)param_1 + 8) = piVar4;
    DAT_0052f748 = DAT_0052c568;
    cVar3 = FUN_0043636d();
    if (cVar3 == '\0') {
      iVar2 = **(int **)((int)param_1 + 8);
      *(undefined4 *)(iVar2 + 0x14) = *puVar1;
      *(undefined2 *)(iVar2 + 0x18) = 0;
      *(undefined2 *)(iVar2 + 0x1a) = 1;
      *(undefined2 *)(iVar2 + 0x1c) = 0;
      *(undefined2 *)((int)param_1 + 0x156) = 0;
      *(undefined1 *)((int)param_1 + 0x166) = 0;
      *(undefined2 *)((int)param_1 + 0x158) = 0;
      *(undefined2 *)((int)param_1 + 0x15a) = 0;
      *(undefined2 *)((int)param_1 + 0x164) = 2;
      *(undefined4 *)((int)param_1 + 0x14a) = 0xffffffff;
      FUN_004bc169((int *)((int)param_1 + 0x1a),(byte *)0x0,2,0x104);
      FUN_00415e54((void *)(*(int *)*puVar1 + 0x40));
    }
  }
  return (int)DAT_0052f748;
}


