
/* ==== FUN_004edb45 @ 004edb45 ==== 
 * signature: int __stdcall FUN_004edb45(int * param_1, byte * param_2, int param_3, int param_4)
 * body: 004edb45-004edb90
 */

int FUN_004edb45(int *param_1,byte *param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(*param_1 + 0x1c + param_4 * 8) + **(int **)(*param_1 + 0x14));
  if (param_3 == *piVar3) {
    bVar1 = FUN_00505318(param_2,(byte *)(piVar3 + 1),param_3,*piVar3);
    if ((short)CONCAT31(extraout_var,bVar1) == 0) {
      return (uint)(ushort)((uint3)extraout_var >> 8) << 0x10;
    }
  }
  iVar2 = FUN_0050533b((PCNZCH)param_2,(PCNZCH)(piVar3 + 1),(short)param_3,(short)*piVar3);
  return iVar2;
}


