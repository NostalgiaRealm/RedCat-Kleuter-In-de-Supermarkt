
/* ==== FUN_0046f4bc @ 0046f4bc ==== 
 * signature: undefined4 __stdcall FUN_0046f4bc(undefined * param_1, int * param_2)
 * body: 0046f4bc-0046f515
 */

uint FUN_0046f4bc(undefined *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if (((local_c == 8) && (local_8 < 0x2b)) && (cVar2 = (*(code *)param_1)(&local_c), cVar2 == '\0'))
  {
    piVar1 = (int *)((short)local_8 * 0xc + 0x14 + *DAT_00535a64);
    if (*piVar1 == 2) {
      *param_2 = piVar1[1];
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  uVar3 = FUN_00471d7f(&local_c);
  return uVar3 & 0xffffff00;
}


