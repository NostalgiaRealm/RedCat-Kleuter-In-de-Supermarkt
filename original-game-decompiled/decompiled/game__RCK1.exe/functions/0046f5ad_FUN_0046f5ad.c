
/* ==== FUN_0046f5ad @ 0046f5ad ==== 
 * signature: int __stdcall FUN_0046f5ad(short param_1)
 * body: 0046f5ad-0046f5cd
 */

int FUN_0046f5ad(short param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (int)param_1;
  if (((iVar1 == 0x1a7) || (iVar1 == 0x1e5)) ||
     (bVar2 = iVar1 == 0x2e5, iVar1 = (uint)(uint3)(int3)(char)((ushort)param_1 >> 8) << 8, bVar2))
  {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return iVar1;
}


