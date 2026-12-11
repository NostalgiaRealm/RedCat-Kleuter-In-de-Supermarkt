
/* ==== FUN_0043f1ae @ 0043f1ae ==== 
 * signature: uint __stdcall FUN_0043f1ae(ushort param_1, uint * param_2)
 * body: 0043f1ae-0043f1f9
 */

uint FUN_0043f1ae(ushort param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  
  if (param_1 < *(ushort *)(DAT_00533aa0 + 4)) {
    puVar1 = (ushort *)((uint)param_1 * 0x124 + 6 + DAT_00533aa0);
    iVar2 = (uint)param_1 * 0x20 + 0x926 + DAT_00533aa0;
    cVar3 = FUN_0043d0b7((int)puVar1);
    if (cVar3 == '\0') {
      uVar4 = FUN_0043f1fa(puVar1,iVar2,param_2);
      return uVar4;
    }
  }
  return 0;
}


