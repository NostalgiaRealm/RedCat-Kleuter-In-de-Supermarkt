
/* ==== FUN_00413530 @ 00413530 ==== 
 * signature: undefined __stdcall FUN_00413530(short param_1)
 * body: 00413530-00413758
 */

void FUN_00413530(short param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined2 local_c;
  short sStack_a;
  undefined2 local_8;
  short sStack_6;
  
  iVar5 = param_1 * 0x18;
  FUN_00412aca(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + *DAT_0052b1c0 + -0x154);
  piVar2 = FUN_004fd331(0x1a,6,1);
  local_10 = *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + -0x1a + *DAT_0052b1c0)
  ;
  FUN_004134af(local_28,piVar2,local_10,param_1,DAT_0052e5d8);
  uVar3 = FUN_00416a26(param_1);
  local_c = (undefined2)uVar3;
  sStack_a = (short)((uint)uVar3 >> 0x10);
  local_8 = local_c;
  sStack_6 = sStack_a;
  while (sStack_6 != 0) {
    iVar4 = FUN_00417827(CONCAT22(sStack_6,local_8));
    if (*(char *)(iVar4 + 0xe) == '\x01') {
      if (((*(short *)(iVar4 + 0x1c) < 0) && (*(byte *)(iVar4 + 0x33) < 9)) &&
         ((*(short *)(iVar4 + 0x34) != -1 || (0 < *(short *)(iVar4 + 0x36))))) {
        *(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + -0x1a + *DAT_0052b1c0) =
             piVar2;
        uVar3 = FUN_004134d3(*(undefined4 *)(iVar4 + 0x34),local_28);
        local_14 = uVar3;
        if ((*(short *)(iVar4 + 0x34) != (short)uVar3) ||
           (local_14._2_2_ = (short)((uint)uVar3 >> 0x10),
           bVar6 = *(short *)(iVar4 + 0x36) != local_14._2_2_, bVar6)) {
          *(undefined4 *)(iVar4 + 0x34) = uVar3;
          FUN_00417aea(CONCAT22(sStack_6,local_8),8);
        }
      }
    }
    else if (*(char *)(iVar4 + 0xe) == '\x02') {
      *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + -0x1a + *DAT_0052b1c0) =
           local_10;
      uVar3 = FUN_004200d2(CONCAT22(sStack_6,local_8),&sStack_a);
      if ((char)uVar3 != '\0') {
        if (*(int *)(iVar4 + 0x14) != 0) {
          *(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + -0x1a + *DAT_0052b1c0) =
               piVar2;
          cVar1 = FUN_004a82b2('\0',(int *)(iVar4 + 0x14),'\x01');
          if (cVar1 != '\0') {
            FUN_00417aea(CONCAT22(sStack_6,local_8),4);
          }
        }
        FUN_00420028(CONCAT22(sStack_6,local_8),sStack_a);
      }
    }
    local_18 = FUN_00416a9c(CONCAT22(sStack_6,local_8));
    local_8 = (undefined2)local_18;
    sStack_6 = (short)((uint)local_18 >> 0x10);
  }
  *(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + -0x1a + *DAT_0052b1c0) = piVar2;
  FUN_00413468(&local_10);
  piVar2 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar5) * 0x168 + -0x1a + *DAT_0052b1c0);
  if (*(int *)(*(int *)*piVar2 + 8) == 0) {
    FUN_00413468(piVar2);
  }
  return;
}


