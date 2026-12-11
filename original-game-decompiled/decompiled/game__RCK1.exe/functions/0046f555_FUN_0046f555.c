
/* ==== FUN_0046f555 @ 0046f555 ==== 
 * signature: int __stdcall FUN_0046f555(short param_1)
 * body: 0046f555-0046f573
 */

int FUN_0046f555(short param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (int)param_1;
  if (((iVar1 == 0x73) || (iVar1 == 0xdc)) ||
     (bVar2 = iVar1 == 499, iVar1 = (uint)(uint3)(int3)(char)((ushort)param_1 >> 8) << 8, bVar2)) {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return iVar1;
}


