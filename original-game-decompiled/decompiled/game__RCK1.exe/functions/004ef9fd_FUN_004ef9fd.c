
/* ==== FUN_004ef9fd @ 004ef9fd ==== 
 * signature: undefined __stdcall FUN_004ef9fd(byte * param_1, size_t param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: 004ef9fd-004efcf8
 */

void FUN_004ef9fd(byte *param_1,size_t param_2,int *param_3,undefined4 *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  ushort *lParam;
  int iVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  uint *local_1c;
  uint *local_18;
  int local_14;
  undefined2 local_10;
  short sStack_e;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  
  if ((param_3 != (int *)0x0) && (iVar3 = *param_3, iVar3 != 0)) {
    iVar2 = *(int *)(iVar3 + 0x42);
    local_10 = (undefined2)iVar2;
    sStack_e = (short)((uint)iVar2 >> 0x10);
    if (iVar2 == 0) {
      if ((*(int **)(iVar3 + 0x3e) != (int *)0x0) && (**(int **)(iVar3 + 0x3e) != 0)) {
        FUN_004f2598(param_3,1);
        FUN_004f23ca(param_3,1,(undefined1 *)0x0);
        FUN_004f2272(param_3,&local_18,(int *)&local_1c);
        if (param_5 != 0) {
          FUN_004f1ff1(param_3,0,FUN_004d8242);
        }
        sVar1 = *(short *)(*param_3 + 0x3c);
        if ((sVar1 < 0) || (32000 < sVar1)) {
          FUN_004a8dfd(*(undefined4 **)(*param_3 + 0x3e),32000);
          *(undefined2 *)(*param_3 + 0x3c) = 32000;
        }
        iVar3 = *param_3;
        if ((*(short *)(iVar3 + 0x20) < 0) || (*(short *)(iVar3 + 0x3c) < *(short *)(iVar3 + 0x20)))
        {
          *(undefined2 *)(iVar3 + 0x20) = *(undefined2 *)(iVar3 + 0x3c);
        }
        iVar3 = *param_3;
        if ((*(short *)(iVar3 + 0x22) < 0) || (*(short *)(iVar3 + 0x3c) < *(short *)(iVar3 + 0x22)))
        {
          *(undefined2 *)(iVar3 + 0x22) = *(undefined2 *)(iVar3 + 0x3c);
        }
        iVar2 = *param_3;
        local_c = *(short *)(iVar2 + 0x20);
        local_14 = (int)*(short *)(iVar2 + 0x22);
        sStack_a = local_c >> 0xf;
        iVar3 = (param_2 - local_14) + (int)local_c;
        iVar5 = (int)*(short *)(iVar2 + 0x3c);
        if (32000 < iVar3 + iVar5) {
          iVar3 = 32000 - iVar5;
          param_2 = local_14 + (iVar3 - local_c);
        }
        if (0 < iVar3) {
          FUN_004a8dfd(*(undefined4 **)(iVar2 + 0x3e),iVar5 + iVar3);
        }
        iVar2 = **(int **)(*param_3 + 0x3e);
        FUN_004a9151((void *)(local_14 + iVar2),
                     (void *)(param_2 + iVar2 + CONCAT22(sStack_a,local_c)),
                     *(short *)(*param_3 + 0x3c) - local_14);
        FUN_004a9151(param_1,(void *)(iVar2 + CONCAT22(sStack_a,local_c)),param_2);
        *(short *)(*param_3 + 0x3c) = *(short *)(*param_3 + 0x3c) + (short)iVar3;
        if (iVar3 < 0) {
          FUN_004a8dfd(*(undefined4 **)(*param_3 + 0x3e),(int)*(short *)(*param_3 + 0x3c));
        }
        piVar4 = (int *)FUN_004f3cfd(param_3);
        if (piVar4 != (int *)0x0) {
          psVar6 = (short *)0x0;
          sStack_e = 1;
          if (param_4 != (undefined4 *)0x0) {
            sStack_e = 0;
            sVar1 = *(short *)*param_4;
            psVar6 = (short *)*param_4 + 1;
            if (0 < sVar1) {
              do {
                if ((int)param_2 <= *(int *)(psVar6 + sStack_e * 10)) break;
                sStack_e = sStack_e + 1;
              } while (sStack_e < sVar1);
            }
          }
          iVar2 = CONCAT22(sStack_a,local_c);
          if (local_14 != iVar2) {
            FUN_004f3709(param_3,piVar4,iVar2,local_14,local_14 - iVar2);
          }
          if (0 < (int)param_2) {
            FUN_004f3496(param_3,piVar4,CONCAT22(sStack_a,local_c),sStack_e,param_2,1,
                         (undefined4 *)psVar6);
          }
        }
        FUN_004f2352(local_18,local_c,(short)local_14,(short)iVar3);
        if (param_5 == 0) {
          FUN_004f0266(param_3,(int *)local_18,(int *)local_1c,CONCAT22(sStack_a,local_c),local_14);
        }
        else {
          FUN_004f18ca(param_3,local_18,local_1c,CONCAT22(sStack_a,local_c),local_14,0,1);
        }
        FUN_004f239b(&local_18,&local_1c);
        *(undefined2 *)(*param_3 + 0x38) = 0;
        *(undefined4 *)(*param_3 + 0x34) = 0;
        *(short *)(*param_3 + 0x22) = *(short *)(*param_3 + 0x20) + (short)param_2;
        if (param_5 != 0) {
          FUN_004f1ff1(param_3,1,FUN_004d8242);
        }
        FUN_004f23ca(param_3,0,(undefined1 *)0x0);
        FUN_004f2598(param_3,0);
      }
    }
    else {
      lParam = FUN_004a8c7f(((int)param_2 >> 1) + param_2 + 1);
      if (lParam != (ushort *)0x0) {
        iVar3 = FUN_004a8668(param_1,(byte *)lParam,(short)param_2);
        *(undefined1 *)((int)lParam + (int)(short)iVar3) = 0;
        FUN_004d983a((HWND)CONCAT22(sStack_e,local_10),&local_6,&local_8);
        SendMessageA((HWND)CONCAT22(sStack_e,local_10),0xc2,0,(LPARAM)lParam);
        local_8 = local_6 + (short)iVar3;
        SendMessageA((HWND)CONCAT22(sStack_e,local_10),0xb1,(int)local_6,(int)local_8);
        FUN_004a8d9f((uint)lParam);
        FUN_004eeca1(param_3,1);
      }
    }
  }
  return;
}


