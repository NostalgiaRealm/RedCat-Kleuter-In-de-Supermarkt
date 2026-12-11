
/* ==== FUN_004c5835 @ 004c5835 ==== 
 * signature: int __stdcall FUN_004c5835(uint param_1)
 * body: 004c5835-004c5899
 */

int FUN_004c5835(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0052bef8;
  if ((((((param_1 & 0xffff0000) == 0) && ((param_1 & 0x8000) != 0)) &&
       ((&DAT_00537870)[(short)((ushort)param_1 & 0x7fff)] != 0)) &&
      (iVar2 = *(int *)((&DAT_00537870)[(short)((ushort)param_1 & 0x7fff)] + 10), iVar2 != 0)) ||
     ((((param_1 & 0xffff0000) == 0 && (param_1 != 0x7fff)) &&
      (((param_1 & 0x8000) == 0 &&
       ((piVar1 = (int *)FUN_004b7468((ushort)param_1), piVar1 != (int *)0x0 &&
        (iVar2 = *(int *)(*piVar1 + 0x38), iVar2 != 0)))))))) {
    iVar3 = iVar2;
  }
  return iVar3;
}


