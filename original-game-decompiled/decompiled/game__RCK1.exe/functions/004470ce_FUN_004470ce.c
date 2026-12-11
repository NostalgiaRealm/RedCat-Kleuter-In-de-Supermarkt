
/* ==== FUN_004470ce @ 004470ce ==== 
 * signature: int __stdcall FUN_004470ce(short * param_1)
 * body: 004470ce-0044711e
 */

int FUN_004470ce(short *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = 0;
  if ((*param_1 != -1) || (0 < param_1[1])) {
    bVar1 = FUN_00417985(*(undefined4 *)param_1,4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar2 = -0x7ffbffff;
    }
  }
  if (iVar2 == 0) {
    if ((*param_1 == -1) && (param_1[1] < 1)) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 *)(DAT_0052e5d8 + 0x5e) = *(undefined4 *)param_1;
  }
  return iVar2;
}


