
/* ==== FUN_004fc90e @ 004fc90e ==== 
 * signature: undefined __stdcall FUN_004fc90e(void * param_1, int * param_2)
 * body: 004fc90e-004fc94d
 */

void FUN_004fc90e(void *param_1,int *param_2)

{
  if (((*DAT_00537454 != 0) && (*(char *)(*DAT_00537454 + 0x3f) != '\0')) ||
     (FUN_004fc6e6(param_2), *param_2 == 0)) {
    _memset(param_1,0,0x10);
    *param_2 = 0;
  }
  return;
}


