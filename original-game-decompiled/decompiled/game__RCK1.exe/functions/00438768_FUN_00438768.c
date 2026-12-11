
/* ==== FUN_00438768 @ 00438768 ==== 
 * signature: int * __stdcall FUN_00438768(HPALETTE param_1)
 * body: 00438768-004387e0
 */

int * FUN_00438768(HPALETTE param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint *puVar3;
  UINT UVar4;
  int *piVar5;
  ushort local_2;
  
  piVar5 = (int *)0x0;
  iVar2 = GetObjectA(param_1,2,&local_2);
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_004a8c73((uint)local_2 * 4 + 4);
    if (puVar3 != (uint *)0x0) {
      puVar1 = (undefined2 *)*puVar3;
      *puVar1 = 0x300;
      puVar1[1] = local_2;
      UVar4 = GetPaletteEntries(param_1,0,(uint)local_2,(LPPALETTEENTRY)(puVar1 + 2));
      if (UVar4 == local_2) {
        piVar5 = FUN_004385d2((int)puVar1);
      }
      FUN_004a8dbe(puVar3);
    }
  }
  return piVar5;
}


