
/* ==== FUN_0046799c @ 0046799c ==== 
 * signature: uint __stdcall FUN_0046799c(LPCSTR param_1, ushort param_2)
 * body: 0046799c-00467a07
 */

uint FUN_0046799c(LPCSTR param_1,ushort param_2)

{
  HFILE HVar1;
  uint uVar2;
  _OFSTRUCT local_90;
  undefined2 local_6;
  
  HVar1 = OpenFile(param_1,&local_90,0x100);
  if ((short)HVar1 != -1) {
    HVar1 = _lcreat(param_1,(uint)param_2);
    if ((short)HVar1 != -1) {
      _lclose((int)(short)HVar1);
      uVar2 = FUN_004678ae(param_1,-(ushort)((param_2 & 1) == 0) & 2,&local_6);
      return uVar2;
    }
  }
  return CONCAT22((short)((uint)HVar1 >> 0x10),0xffff);
}


