
/* ==== FUN_0041252d @ 0041252d ==== 
 * signature: int __stdcall FUN_0041252d(undefined4 param_1, int * param_2)
 * body: 0041252d-0041264d
 */

int FUN_0041252d(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined4 local_10;
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_00417827(param_1);
  if (*param_2 == 0x23f) {
    if (param_2[1] == 0x249) {
      local_10 = 0;
      local_c = (int *)0x0;
      uVar3 = FUN_004200d2(param_1,&local_6);
      if ((char)uVar3 != '\0') {
        piVar4 = (int *)FUN_00435b3e(param_1);
        if (piVar4 != (int *)0x0) {
          iVar7 = FUN_00504d10(*piVar4);
          bVar1 = FUN_0043637a(iVar7);
          if (bVar1) {
            if ((short)piVar4[2] < 0) {
              iVar7 = FUN_00417a54(DAT_0052e5d8,param_1);
              local_c = FUN_004b96f7(iVar7,(ushort)*(byte *)(iVar2 + 0x33));
              if (local_c != (int *)0x0) {
                puVar6 = (undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a);
                local_10 = *puVar6;
                *puVar6 = local_c;
              }
            }
            iVar5 = FUN_0044ca70(piVar4,param_2 + 2);
            if ((param_2[2] == 0) || (iVar7 = 0, iVar5 != 0)) {
              iVar7 = -0x7ffbfffe;
            }
            if (local_c != (int *)0x0) {
              *(undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a) = local_10;
            }
            FUN_00420028(param_1,local_6);
            goto LAB_0041262a;
          }
        }
        FUN_00420028(param_1,local_6);
      }
      iVar7 = -0x7ffbfffe;
    }
    else {
      iVar7 = -0x7ffbf444;
    }
  }
  else {
    iVar7 = -0x7ffbf445;
  }
LAB_0041262a:
  if (iVar7 == 0) {
    param_2[3] = 1;
    param_2[4] = 0;
  }
  else {
    param_2[2] = 0;
  }
  return iVar7;
}


