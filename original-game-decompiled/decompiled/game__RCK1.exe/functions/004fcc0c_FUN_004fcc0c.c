
/* ==== FUN_004fcc0c @ 004fcc0c ==== 
 * signature: undefined __stdcall FUN_004fcc0c(ushort * param_1, int * param_2)
 * body: 004fcc0c-004fcc80
 */

void FUN_004fcc0c(ushort *param_1,int *param_2)

{
  if (*(char *)(*DAT_00537454 + 0x3e) == '\0') {
    FUN_004fcc81(param_1,param_2);
    if (*param_2 == 0) {
      *(undefined1 *)(*DAT_00537454 + 0x3e) = 1;
      FID_conflict__memcpy((void *)(*DAT_00537454 + 0x10),param_1,6);
    }
    else {
      *param_2 = 5;
    }
  }
  else {
    FID_conflict__memcpy(param_1,(void *)(*DAT_00537454 + 0x10),6);
    *param_2 = *(int *)(*DAT_00537454 + 0x16);
  }
  return;
}


