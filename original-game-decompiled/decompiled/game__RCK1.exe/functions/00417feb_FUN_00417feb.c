
/* ==== FUN_00417feb @ 00417feb ==== 
 * signature: int __stdcall FUN_00417feb(int param_1)
 * body: 00417feb-00418004
 */

int FUN_00417feb(int param_1)

{
  char cVar1;
  int iVar2;
  uint3 uVar3;
  
  cVar1 = *(char *)(param_1 + 0xe);
  uVar3 = (uint3)((uint)param_1 >> 8);
  iVar2 = CONCAT31(uVar3,cVar1);
  if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (iVar2 = (uint)uVar3 << 8, cVar1 == '\x06')) {
    iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return iVar2;
}


