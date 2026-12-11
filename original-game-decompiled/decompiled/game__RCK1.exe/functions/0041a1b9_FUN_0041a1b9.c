
/* ==== FUN_0041a1b9 @ 0041a1b9 ==== 
 * signature: undefined __stdcall FUN_0041a1b9(int * param_1, uint param_2, int param_3, int * param_4)
 * body: 0041a1b9-0041a284
 */

void FUN_0041a1b9(int *param_1,uint param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  undefined2 uStack_c;
  short local_8;
  short local_6;
  
  if (param_4 == (int *)0x0) {
    DAT_0052f748 = FUN_004225c5(param_1,param_2,param_3,(uint *)0x0,'\0');
  }
  else {
    iVar3 = FUN_00422695(param_1,param_2,param_3);
    if (iVar3 == -1) {
      DAT_0052f748 = 0x10;
    }
    else {
      local_8 = *(short *)(*param_4 + 6);
      uVar4 = FUN_004226f6(param_1,iVar3,(local_8 + 1) * 6);
      if ((short)uVar4 == 0) {
        local_6 = 0;
        iVar3 = *param_4;
        if (-1 < local_8) {
          do {
            puVar1 = (undefined4 *)(iVar3 + 10 + local_6 * 8);
            local_10 = *puVar1;
            uStack_c = *(undefined2 *)(puVar1 + 1);
            FUN_0040b36e((undefined2 *)&local_10,3);
            sVar2 = FUN_00422783(param_1,(undefined1 *)&local_10,6);
            if (sVar2 != 0) goto LAB_0041a26e;
            local_6 = local_6 + 1;
          } while (local_6 <= local_8);
        }
        FUN_00422814(param_1);
      }
LAB_0041a26e:
      DAT_0052f748 = FUN_00422dd3(param_1);
    }
  }
  return;
}


