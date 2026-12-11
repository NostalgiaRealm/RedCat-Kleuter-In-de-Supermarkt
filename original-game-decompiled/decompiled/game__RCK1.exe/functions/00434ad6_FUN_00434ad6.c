
/* ==== FUN_00434ad6 @ 00434ad6 ==== 
 * signature: undefined1 __stdcall FUN_00434ad6(uint param_1, char param_2, char * param_3, int * param_4, undefined4 param_5, short param_6, int param_7)
 * body: 00434ad6-00434de2
 */

undefined1
FUN_00434ad6(uint param_1,char param_2,char *param_3,int *param_4,undefined4 param_5,short param_6,
            int param_7)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined1 uVar7;
  undefined4 unaff_EBP;
  uint *puVar8;
  bool bVar9;
  short sVar10;
  undefined *puVar11;
  undefined4 local_b4 [20];
  int local_64;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_8 = 0;
  bVar9 = false;
  sStack_6 = -1;
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    uVar4 = FUN_004200d2(param_1,&sStack_6);
    bVar9 = (char)uVar4 == '\0';
  }
  if (!bVar9) {
    uVar4 = FUN_004fa56a(param_1,local_b4);
    if ((char)uVar4 != '\0') {
      if (param_2 == '\0') {
LAB_00434b91:
        if (*param_3 != '\0') {
          if (param_4 == (int *)0x0) {
            *param_3 = '\0';
          }
          else {
            piVar5 = (int *)FUN_0042a43f();
            FUN_004a2f6a(param_4,(int *)0x0);
            if (-1 < DAT_0052f724) {
              FUN_00467db6();
            }
            *(undefined4 *)**(undefined4 **)(*piVar5 + 6) =
                 *(undefined4 *)**(undefined4 **)(**(int **)(*piVar5 + 0x16) + 0x2a);
            DAT_0052f71a = param_4;
            FUN_004c11da();
          }
        }
        puVar8 = &DAT_00532b3a;
        bVar1 = FUN_004fa1b5(param_1);
        sVar10 = (bVar1 == 0) + 1;
        FUN_00433ae5('\0',sVar10,'\x01');
        if (sVar10 == 2) {
          uVar3 = FUN_004dd817((ushort *)&DAT_00532b46);
          if ((char)uVar3 == '\0') {
            puVar8 = (uint *)&DAT_00532b46;
          }
          else {
            FUN_00433ae5('\0',1,'\x01');
          }
        }
        FUN_00434659(DAT_0052e5b8);
        FUN_004e006e(DAT_00532b4e);
        sVar10 = 0;
        if ((param_2 != '\0') && (param_6 != 5)) {
          sVar10 = param_6;
        }
        iVar6 = FUN_004fa659(local_b4,(short *)puVar8,sVar10,param_4,param_5);
        if (iVar6 == 0) {
          FUN_00466777(0x532b38,puVar8);
        }
        else {
          if (DAT_00532b18 == 0) {
            if (*(short *)(DAT_0052e5d8 + 0x9ea) == 0xff) {
              puVar11 = &DAT_0052dff2;
            }
            else {
              puVar11 = &DAT_0052dffa;
            }
            FUN_004dd47f(puVar11);
          }
          iVar6 = 0xfa;
          do {
            cVar2 = FUN_00429080();
            if ((cVar2 == '\0') && (iVar6 < local_64)) {
              sVar10 = FUN_0043434a();
              if (sVar10 != 0) break;
              iVar6 = local_64 + 0xfa;
            }
            bVar9 = FUN_004fa86e(local_b4);
            if ((CONCAT31(extraout_var,bVar9) == 1) || (bVar9 = false, DAT_0052b364 != 0)) {
              bVar9 = true;
            }
            local_8 = local_8 + 1;
            FUN_0049cdf5(*(short *)(param_7 + 0x5f1a) + -1,local_8);
            DAT_0052e5b8 = DAT_0052e5b8 + 2;
            FUN_00434659(DAT_0052e5b8);
          } while (!bVar9);
          if (DAT_00532b18 == 0) {
            FUN_004dd47f(&DAT_0052dffa);
          }
          FUN_004fa99b(local_b4);
          if (DAT_0052b364 != 0) {
            DAT_0052e5b8 = DAT_0052e5b8 + 2;
            FUN_00434659(DAT_0052e5b8);
          }
          if ((param_2 != '\0') && (param_6 != 5)) {
            FUN_004a3ec0(0x532ada);
          }
          if (*(char *)(param_7 + 0x5f31) == '\0') {
            cVar2 = FUN_00429080();
            if (cVar2 == '\0') goto LAB_00434db8;
          }
          FUN_00403131(param_7);
          FUN_0040318a(param_7);
          FUN_0043282c(0x29,*(int *)(param_7 + 0x54ca),*(int *)(param_7 + 0x54ce),
                       *(int *)(param_7 + 0x54d2),*(int *)(param_7 + 0x54d6),0x532c42,param_7);
        }
LAB_00434db8:
        uVar7 = 1;
      }
      else {
        bVar9 = FUN_004fa558((int)local_b4);
        if (bVar9) goto LAB_00434b91;
        uVar7 = 0;
      }
      FUN_004fa5ec(local_b4);
      goto LAB_00434dc6;
    }
  }
  puVar8 = &DAT_00532b3a;
  FUN_00434659(DAT_0052e5b8);
  FUN_004e006e(DAT_00532b4e);
  uVar3 = FUN_004dd817((ushort *)&DAT_00532b46);
  if ((char)uVar3 == '\0') {
    puVar8 = (uint *)&DAT_00532b46;
  }
  uVar7 = 1;
  FUN_00433ae5('\0',2,'\x01');
  FUN_00466777(0x532b38,puVar8);
LAB_00434dc6:
  if (sStack_6 != -1) {
    FUN_00420028(param_1,sStack_6);
  }
  return uVar7;
}


