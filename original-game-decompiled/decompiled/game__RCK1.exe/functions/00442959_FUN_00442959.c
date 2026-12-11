
/* ==== FUN_00442959 @ 00442959 ==== 
 * signature: undefined4 __stdcall FUN_00442959(int * param_1)
 * body: 00442959-004429f7
 */

undefined4 FUN_00442959(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  
  iVar2 = FUN_00417827(*(undefined4 *)(*param_1 + 2));
  puVar1 = (uint *)(iVar2 + 0x20);
  if ((*(int *)(*param_1 + 0x48) == 0) != (bool)('\x01' - ((*puVar1 & 0x20) == 0))) {
    FUN_0040fdd7(param_1,'\x01' - ((*puVar1 & 0x20) == 0));
  }
  uVar3 = FUN_0040f5e9(*(short *)(*param_1 + 0x3e));
  uVar4 = FUN_00403e7a(param_1);
  if ((char)uVar4 != (char)uVar3) {
    FUN_0040f5ad(param_1,(char)uVar4);
  }
  uVar3 = FUN_0040f650(*(short *)(*param_1 + 0x3e));
  bVar6 = (*puVar1 & 0x200) == 0;
  if (bVar6 != (bool)(char)uVar3) {
    FUN_0040f614(param_1,bVar6);
  }
  iVar2 = *param_1;
  cVar5 = (char)((*puVar1 & 0x10) >> 4);
  if (*(char *)(iVar2 + 0x5d) != cVar5) {
    iVar2 = FUN_0040ef81(param_1,cVar5);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


