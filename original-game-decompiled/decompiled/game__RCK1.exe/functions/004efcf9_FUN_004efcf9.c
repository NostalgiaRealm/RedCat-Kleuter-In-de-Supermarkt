
/* ==== FUN_004efcf9 @ 004efcf9 ==== 
 * signature: undefined __stdcall FUN_004efcf9(int param_1, void * param_2, size_t param_3, int * param_4, short * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 004efcf9-004efe5f
 */

void FUN_004efcf9(int param_1,void *param_2,size_t param_3,int *param_4,short *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  short sVar1;
  int iVar2;
  uint *local_c;
  uint *local_8;
  
  if (param_1 == 0) {
    local_8 = (uint *)*param_6;
    local_c = (uint *)*param_7;
    FUN_004f18ca(param_4,local_8,local_c,(int)*param_5,(int)*(short *)(*param_4 + 0x22),0,1);
    FUN_004f239b(param_6,param_7);
    *(undefined2 *)(*param_4 + 0x38) = 0;
    *(undefined4 *)(*param_4 + 0x34) = 0;
    *(short *)(*param_4 + 0x20) = *(short *)(*param_4 + 0x20) + (short)param_3;
    *(short *)(*param_4 + 0x22) = *(short *)(*param_4 + 0x22) + (short)param_3;
    FUN_004f1ff1(param_4,1,FUN_004d8242);
    FUN_004f23ca(param_4,0,(undefined1 *)0x0);
    FUN_004f2598(param_4,0);
  }
  else if ((*(int **)(*param_4 + 0x3e) != (int *)0x0) && (**(int **)(*param_4 + 0x3e) != 0)) {
    FUN_004f2598(param_4,1);
    FUN_004f23ca(param_4,1,(undefined1 *)0x0);
    FUN_004f2272(param_4,&local_8,(int *)&local_c);
    FUN_004f1ff1(param_4,0,FUN_004d8242);
    iVar2 = *param_4;
    if (*(short *)(iVar2 + 0x3c) < *(short *)(iVar2 + 0x20)) {
      *(short *)(iVar2 + 0x20) = *(short *)(iVar2 + 0x3c);
    }
    iVar2 = *param_4;
    sVar1 = *(short *)(iVar2 + 0x20);
    FUN_004a8dfd(*(undefined4 **)(iVar2 + 0x3e),(int)*(short *)(iVar2 + 0x3c) + param_3);
    iVar2 = **(int **)(*param_4 + 0x3e);
    FUN_004a9151((void *)(sVar1 + iVar2),(void *)(param_3 + sVar1 + iVar2),
                 (int)*(short *)(*param_4 + 0x3c) - (int)sVar1);
    FUN_004a9151(param_2,(void *)(sVar1 + iVar2),param_3);
    *(short *)(*param_4 + 0x3c) = *(short *)(*param_4 + 0x3c) + (short)param_3;
    FUN_004f2352(local_8,sVar1,sVar1,(short)param_3);
    *param_6 = local_8;
    *param_7 = local_c;
    *param_5 = sVar1;
  }
  return;
}


