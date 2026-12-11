
/* ==== FUN_0045a86b @ 0045a86b ==== 
 * signature: undefined * __stdcall FUN_0045a86b(int * param_1)
 * body: 0045a86b-0045aa70
 */

undefined * FUN_0045a86b(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined *puVar5;
  int *piVar6;
  bool bVar7;
  int *local_c;
  int *local_8;
  
  puVar5 = (undefined *)0x0;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if ((DAT_005291d0 != (int *)0x0) &&
     (iVar1 = FUN_004b1183(param_1,(int *)&local_8,(undefined4 *)0x0), iVar1 == 0)) {
    iVar1 = 0;
    piVar6 = &DAT_0052938c;
    do {
      if ((*piVar6 != 0) &&
         (iVar2 = (**(code **)(*DAT_005291d0 + 0x10))(DAT_005291d0,local_8,1,*piVar6,&local_c),
         iVar2 == 0)) {
        puVar5 = (undefined *)(&DAT_00529388)[iVar1 * 7];
        break;
      }
      piVar6 = piVar6 + 7;
      iVar1 = iVar1 + 1;
    } while (piVar6 < &DAT_00529744);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (puVar5 != (undefined *)0x0) {
    return puVar5;
  }
  uVar3 = FUN_004bbff2(param_1);
  if (uVar3 < 0x2e435355) {
    if (uVar3 == 0x2e435354) {
      return (undefined *)0x14;
    }
    if (uVar3 == 0x2e415649) {
      return (undefined *)0x5;
    }
  }
  else if (uVar3 < 0x2e444953) {
    if (uVar3 == 0x2e444952) {
      return (undefined *)0x15;
    }
    if (uVar3 == 0x2e435854) {
      return (undefined *)0x14;
    }
  }
  else if (uVar3 < 0x2e464c44) {
    if (uVar3 == 0x2e464c43) {
      return (undefined *)0x6;
    }
    if (uVar3 == 0x2e445852) {
      return (undefined *)0x15;
    }
  }
  else if (uVar3 < 0x2e48544e) {
    if (uVar3 == 0x2e48544d) {
      return (undefined *)0x7;
    }
    if (uVar3 == 0x2e464c49) {
      return (undefined *)0x6;
    }
  }
  else if (uVar3 < 0x2e504355) {
    if (uVar3 == 0x2e504354) {
      return (undefined *)0x8;
    }
    if (uVar3 == 0x2e4d4f56) {
      return (undefined *)0x5;
    }
  }
  else if (uVar3 < 0x2e525447) {
    if (uVar3 == 0x2e525446) {
      return (undefined *)0x7;
    }
    if (uVar3 == 0x2e504943) {
      return (undefined *)0x8;
    }
  }
  else {
    if (uVar3 < 0x4d213934) {
      if (uVar3 == 0x4d213933) {
        return (undefined *)0x15;
      }
      bVar7 = uVar3 == 0x2e545854;
    }
    else {
      if (uVar3 < 0x4d2a3936) {
        if (uVar3 == 0x4d2a3935) {
          return (undefined *)0x14;
        }
        if (uVar3 == 0x4d213935) {
          return (undefined *)0x15;
        }
        if (uVar3 == 0x4d213937) {
          return (undefined *)0x15;
        }
        goto code_r0x0045aa2c;
      }
      if (uVar3 < 0x4d433936) {
        if (uVar3 == 0x4d433935) {
          return (undefined *)0x14;
        }
        if (uVar3 == 0x4d2a3937) {
          return (undefined *)0x14;
        }
        goto code_r0x0045aa2c;
      }
      if (uVar3 == 0x4d433937) {
        return (undefined *)0x14;
      }
      if (uVar3 == 0x4d563933) {
        return (undefined *)0x15;
      }
      if (uVar3 == 0x4d563935) {
        return (undefined *)0x15;
      }
      if (uVar3 == 0x4d563937) {
        return (undefined *)0x15;
      }
      if (uVar3 == 0x4d6f6f56) {
        return (undefined *)0x5;
      }
      if (uVar3 == 0x50494354) {
        return (undefined *)0x8;
      }
      bVar7 = uVar3 == 0x52544620;
    }
    if (bVar7) {
      return (undefined *)0x7;
    }
  }
code_r0x0045aa2c:
  pbVar4 = (byte *)FUN_004bb1f0(param_1);
  puVar5 = FUN_0045ab72(pbVar4);
  return puVar5;
}


