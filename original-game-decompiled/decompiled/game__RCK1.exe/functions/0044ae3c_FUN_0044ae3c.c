
/* ==== FUN_0044ae3c @ 0044ae3c ==== 
 * signature: int __stdcall FUN_0044ae3c(undefined4 param_1, undefined4 * param_2)
 * body: 0044ae3c-0044b00d
 */

int FUN_0044ae3c(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  size_t sVar6;
  uint *puVar7;
  uint *puVar8;
  byte local_140;
  char local_13f [263];
  int local_38 [9];
  short local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = (uint)(uint3)local_8;
  piVar2 = (int *)FUN_00417896(param_1);
  puVar7 = (uint *)0x0;
  if (piVar2 == (int *)0x0) {
    local_c = -0x7ffbffff;
  }
  else {
    cVar1 = FUN_0041532a(piVar2);
    if ((cVar1 == '\0') || (*(char *)((int)piVar2 + 0xe) == '\x01')) {
      iVar3 = FUN_00417f0d(param_1,0x18,0,0);
      puVar8 = (uint *)FUN_004fd559(0x20,iVar3 + 0x40);
      puVar7 = puVar8;
      if (puVar8 == (uint *)0x0) {
        local_c = -0x7ffbfffe;
      }
      else {
        *(undefined4 *)(*puVar8 + 0x12) = 0x4c7;
        *(int *)(*puVar8 + 0x16) = (int)*(char *)((int)piVar2 + 0xe);
        uVar4 = FUN_00417f0d(param_1,1,0,0);
        *(undefined4 *)(*puVar8 + 0x1a) = uVar4;
        FUN_0042253b(local_38,puVar8,*(undefined4 *)(*puVar8 + 8));
        FUN_00417f0d(param_1,2,local_38,0);
        uVar4 = FUN_004200d2(param_1,(undefined2 *)&local_8);
        if ((char)uVar4 == '\0') {
          local_c = -0x7ffbfffe;
        }
        else {
          local_c = FUN_00417f0d(param_1,0x30,0,0);
          if (local_c == 0) {
            local_8 = CONCAT13(1,(uint3)local_8);
            if (*(char *)((int)piVar2 + 0xe) == '\v') {
              puVar5 = FUN_00415800(piVar2,0);
              FUN_004225c5(local_38,0x53435249,0,puVar5,'\x01');
            }
            else {
              sVar6 = FUN_0041581b(piVar2,0x10,&local_140,0x104);
              if (sVar6 != 0) {
                if (local_140 == 0xff) {
                  sVar6 = _strlen(local_13f);
                }
                else {
                  sVar6 = (size_t)local_140;
                }
                FUN_005047a9(&local_140,&local_10,sVar6 + 2,1);
                if (local_10 != (uint *)0x0) {
                  FUN_004225c5(local_38,0x6564694e,0,local_10,'\x01');
                }
              }
              FUN_00417f0d(param_1,4,local_38,1);
            }
            FUN_00420028(param_1,(short)local_8);
            FUN_004fd614(puVar8);
            if (local_14 == 0) goto LAB_0044afea;
          }
        }
      }
    }
    else {
      local_c = -0x7ffbf441;
    }
  }
  puVar8 = (uint *)0x0;
  if (puVar7 != (uint *)0x0) {
    FUN_0050472d(puVar7);
    puVar8 = (uint *)0x0;
  }
LAB_0044afea:
  if (local_8._3_1_ != '\0') {
    FUN_00417f0d(param_1,0x31,0,0);
  }
  *param_2 = puVar8;
  return local_c;
}


