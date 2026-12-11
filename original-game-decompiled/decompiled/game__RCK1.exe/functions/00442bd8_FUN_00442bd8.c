
/* ==== FUN_00442bd8 @ 00442bd8 ==== 
 * signature: undefined __stdcall FUN_00442bd8(int * param_1, char param_2, int * param_3)
 * body: 00442bd8-00442dc2
 */

void FUN_00442bd8(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint *puVar6;
  uint *puVar7;
  short local_1c;
  short local_1a;
  int local_14;
  short local_10;
  short local_e;
  short local_c;
  undefined2 local_a;
  uint *local_8;
  
  FUN_00442dc3(param_1);
  FUN_0040384f(param_3[3],(short *)param_3[2],&local_1c);
  FUN_004dd835(&local_1c,(void *)(*param_1 + 0x26));
  if ((*(byte *)(param_3[3] + 0x20) & 0x20) != 0) {
    FUN_0040f111(param_1,DAT_00532b4e,&local_1c,(short *)param_3[2]);
  }
  if (param_3[3] != 0) {
    if ((param_2 == '\0') && ((*(byte *)(param_3[3] + 0x20) & 0x20) == 0)) {
      param_2 = '\0';
    }
    else {
      param_2 = '\x01';
    }
  }
  if (*(char *)(*param_1 + 6) == '\0') {
    if (param_2 == '\0') {
      piVar4 = (int *)FUN_00429291(&DAT_00532b6e);
      FUN_0040efdc(param_1,piVar4);
    }
    else {
      FUN_00442de4(param_1);
    }
  }
  if (param_2 == '\0') {
    iVar1 = *param_3;
    local_a = CONCAT11((*(uint *)(param_3[3] + 0x20) & 2) == 0,(undefined1)local_a);
    if (*(int **)(*param_1 + 0x48) != (int *)0x0) {
      iVar5 = FUN_004ca8d6(*(int **)(*param_1 + 0x48));
      if ((iVar5 != 0) && (*(char *)(*param_1 + 0x5a) != '\x02')) {
        *(char *)(*param_1 + 0x5a) = '\0';
        local_8 = (uint *)**(int **)(*param_1 + 0x48);
        FUN_004292a5();
        FUN_004b9570((ushort)*(byte *)(iVar1 + 2));
        FUN_004b95ae((ushort)*(byte *)(iVar1 + 3));
        FUN_004dda4b(&local_14);
        if (local_a._1_1_ == '\0') {
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
          uVar3 = CONCAT22(extraout_var_00,(ushort)*(byte *)(iVar1 + 1));
          puVar7 = (uint *)param_3[2];
          puVar6 = (uint *)((int)local_8 + 6);
        }
        else {
          psVar2 = (short *)param_3[2];
          local_e = ((short)local_8[2] - local_1a) + psVar2[1];
          local_10 = (*(short *)((int)local_8 + 6) - local_1c) + *psVar2;
          local_a = (psVar2[3] - psVar2[1]) + local_e;
          local_c = (psVar2[2] - *psVar2) + local_10;
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
          puVar6 = (uint *)&local_10;
          uVar3 = CONCAT22(extraout_var,(ushort)*(byte *)(iVar1 + 1));
          puVar7 = (uint *)param_3[2];
        }
        FUN_00468cb9(local_8,(uint *)(local_14 + 2),puVar6,puVar7,uVar3 & 0xffff003f,(uint *)0x0);
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
        FUN_00435a1b();
        FUN_004292a8();
        *(undefined1 *)(*param_1 + 0x5a) = 1;
      }
    }
  }
  return;
}


