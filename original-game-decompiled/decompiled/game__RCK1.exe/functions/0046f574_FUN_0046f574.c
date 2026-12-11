
/* ==== FUN_0046f574 @ 0046f574 ==== 
 * signature: int __stdcall FUN_0046f574(short param_1)
 * body: 0046f574-0046f5ac
 */

int FUN_0046f574(short param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (int)param_1;
  if ((((iVar1 == 0x65) || (iVar1 == 0x73)) || (iVar1 == 0xdc)) ||
     (((iVar1 == 0x160 || (iVar1 == 0x1f0)) ||
      ((iVar1 == 499 ||
       (bVar2 = iVar1 == 0x1f5, iVar1 = (uint)(uint3)(int3)(char)((ushort)param_1 >> 8) << 8, bVar2)
       ))))) {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return iVar1;
}


