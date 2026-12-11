
/* ==== FUN_004f3a80 @ 004f3a80 ==== 
 * signature: undefined __stdcall FUN_004f3a80(void * param_1, size_t param_2, undefined4 * param_3, int * param_4)
 * body: 004f3a80-004f3b2b
 */

void FUN_004f3a80(void *param_1,size_t param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  undefined4 local_10;
  undefined4 local_c;
  short local_6;
  
  if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
    if ((*(short *)(*param_4 + 0x50) == -1) &&
       ((piVar1 = (int *)FUN_004f3cfd(param_4), piVar1 != (int *)0x0 &&
        (*(int *)(*param_4 + 0x42) == 0)))) {
      FUN_004efcf9(1,param_1,param_2,param_4,&local_6,&local_c,&local_10);
      if (param_3 == (undefined4 *)0x0) {
        sVar3 = 1;
        psVar2 = (short *)0x0;
      }
      else {
        psVar2 = (short *)*param_3 + 1;
        sVar3 = *(short *)*param_3;
      }
      FUN_004f3496(param_4,piVar1,(int)local_6,sVar3,param_2,1,(undefined4 *)psVar2);
      FUN_004efcf9(0,param_1,param_2,param_4,&local_6,&local_c,&local_10);
      return;
    }
    FUN_004efe60(param_1,param_2,param_4);
  }
  return;
}


