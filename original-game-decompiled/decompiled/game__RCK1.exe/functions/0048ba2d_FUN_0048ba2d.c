
/* ==== FUN_0048ba2d @ 0048ba2d ==== 
 * signature: undefined __fastcall FUN_0048ba2d(undefined4 param_1, undefined4 param_2, char param_3, short param_4, undefined * * param_5)
 * body: 0048ba2d-0048c768
 */

/* WARNING: Type propagation algorithm not settling */

void __fastcall
FUN_0048ba2d(undefined4 param_1,undefined4 param_2,char param_3,short param_4,undefined **param_5)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte local_118 [264];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_4 < 0x199) {
    if (param_4 == 0x198) {
      if (param_3 != '\0') goto LAB_0048c70e;
      sVar4 = FUN_004961d2();
      puVar5 = (undefined *)(int)sVar4;
    }
    else {
      if (param_4 != 0x156) goto LAB_0048bce3;
      if (param_3 != '\0') {
        bVar2 = FUN_004827d7((int *)param_5,&local_8);
        if (!bVar2) {
          return;
        }
        DAT_005371d4 = '\x01' - (local_8 == 0);
        return;
      }
      puVar5 = (undefined *)(int)DAT_005371d4;
    }
    goto LAB_0048c75c;
  }
  if (param_4 < 0x1b0) {
    if (param_4 == 0x1af) {
      if (param_3 != '\0') {
        bVar2 = FUN_004827d7((int *)param_5,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_005052d4(local_8);
        return;
      }
      puVar5 = (undefined *)FUN_005052e9();
      goto LAB_0048c75c;
    }
    if (param_4 == 0x199) {
      if (param_3 != '\0') {
        if ((*param_5 == (undefined *)0x4) && (param_5[1] == (undefined *)0x0)) {
          FUN_00496239((byte *)0x0);
        }
        else {
          bVar2 = FUN_004826b9((int *)param_5);
          if (!bVar2) {
            return;
          }
          FUN_004830b6((undefined4 *)param_5[1],local_118);
          uVar6 = FUN_00496239(local_118);
          if ((char)uVar6 == '\0') goto LAB_0048c70e;
        }
      }
      uVar6 = FUN_004961e0(local_118);
      if ((char)uVar6 == '\0') {
        return;
      }
      FUN_004830ff(param_5,local_118);
      return;
    }
    if (param_4 == 0x19a) {
      if (param_3 == '\0') {
        FUN_00496287(&local_10);
        puVar5 = (undefined *)FUN_004938d8(local_10);
        goto LAB_0048c75c;
      }
      bVar2 = FUN_004827d7((int *)param_5,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004938ad(local_8);
      uVar7 = FUN_004962a9(&local_10);
      cVar3 = (char)uVar7;
    }
    else if (param_4 == 0x19b) {
      if (param_3 == '\0') {
        uVar6 = thunk_FUN_00439d5f();
        puVar5 = (undefined *)(int)(short)uVar6;
        goto LAB_0048c75c;
      }
      bVar2 = FUN_004827d7((int *)param_5,&local_8);
      if (!bVar2) {
        return;
      }
      uVar7 = FUN_00496370((short)local_8);
      cVar3 = (char)uVar7;
    }
    else {
      if (param_4 != 0x19c) goto LAB_0048bce3;
      if (param_3 == '\0') {
        FUN_00496429(&local_10);
        puVar5 = (undefined *)FUN_004938d8(local_10);
        goto LAB_0048c75c;
      }
      bVar2 = FUN_004827d7((int *)param_5,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004938ad(local_8);
      uVar7 = FUN_0049645f(&local_10);
      cVar3 = (char)uVar7;
    }
  }
  else {
    if (param_4 < 0x1b4) {
      if (param_4 == 0x1b3) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004925b8('\x01' - (local_8 == 0));
          return;
        }
        uVar6 = FUN_004925d2();
        puVar5 = (undefined *)(int)(char)uVar6;
      }
      else {
        if (param_4 != 0x1b0) goto LAB_0048bce3;
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049147f((char)local_8);
          return;
        }
        cVar3 = FUN_00491473();
        puVar5 = (undefined *)(int)cVar3;
      }
LAB_0048c75c:
      param_5[1] = puVar5;
      return;
    }
    if (param_4 < 0x1ba) {
      if (param_4 == 0x1b9) {
        if (param_3 == '\0') {
          if (DAT_00535df6 == (int *)0x0) {
            DAT_00535df6 = (int *)FUN_0047940a();
          }
          *param_5 = (undefined *)0x6;
          param_5[1] = (undefined *)DAT_00535df6;
          FUN_0048353d((int *)param_5);
          return;
        }
        uVar7 = FUN_0047a5b6(param_5);
        if ((char)uVar7 == '\0') {
          FUN_004825bf(0xd);
          return;
        }
        FUN_004834db(DAT_00535df6);
        DAT_00535df6 = (int *)param_5[1];
        *param_5 = (undefined *)0x0;
        return;
      }
      if (param_4 != 0x1b4) {
LAB_0048bce3:
        FUN_00482616(0x37);
        return;
      }
      if (param_3 != '\0') {
        bVar2 = FUN_004827d7((int *)param_5,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_0048b9de('\x01' - (local_8 == 0));
        return;
      }
      uVar6 = FUN_004925af();
      puVar5 = (undefined *)(int)(char)uVar6;
      goto LAB_0048c75c;
    }
    if (param_4 < 0x1c0) {
      if (param_4 != 0x1bf) {
        if (param_4 == 0x1ba) {
          if (param_3 == '\0') {
            uVar1 = SUB41(local_c,0);
            local_c = (undefined **)(uint)CONCAT12(DAT_00535ddc,CONCAT11(1,uVar1));
            FUN_004830ff(param_5,(byte *)((int)&local_c + 1));
            return;
          }
          bVar2 = FUN_004826b9((int *)param_5);
          if (!bVar2) {
            return;
          }
          DAT_00535ddc = **(undefined1 **)param_5[1];
          FUN_004834fe((int)*param_5,(uint *)param_5[1]);
          return;
        }
        goto LAB_0048bce3;
      }
      if (param_3 == '\0') {
        FUN_004969fe(local_118);
        FUN_004830ff(param_5,local_118);
        return;
      }
      goto LAB_0048c70e;
    }
    if (param_4 < 0x1cb) {
      if (param_4 == 0x1ca) {
        if (param_3 == '\0') {
          FUN_0048e5d5((int *)param_5);
          return;
        }
      }
      else {
        if (param_4 != 0x1c0) goto LAB_0048bce3;
        if (param_3 == '\0') {
          FUN_004969cb(local_118);
          FUN_004830ff(param_5,local_118);
          return;
        }
      }
      goto LAB_0048c70e;
    }
    if (param_4 < 0x1d6) {
      if (param_4 == 0x1d5) {
LAB_0048c111:
        if (param_3 == '\0') {
          local_c = param_5 + 1;
          puVar5 = (undefined *)FUN_00497225();
          *local_c = puVar5;
          if (puVar5 == (undefined *)0x0) {
            return;
          }
          *param_5 = (undefined *)0x6;
          FUN_0048353d((int *)param_5);
          return;
        }
        uVar7 = FUN_0047a5b6(param_5);
        if ((char)uVar7 == '\0') {
          FUN_004825bf(0xd);
          return;
        }
        FUN_0049722b(param_5[1]);
        *param_5 = (undefined *)0x0;
        return;
      }
      if (param_4 == 0x1cb) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004217f5((short)local_8);
          return;
        }
        sVar4 = FUN_00421803();
        puVar5 = (undefined *)(int)sVar4;
      }
      else {
        if (param_4 == 0x1cc) {
          return;
        }
        if (param_4 != 0x1cf) goto LAB_0048bce3;
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00438478(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_00438484();
      }
      goto LAB_0048c75c;
    }
    if (param_4 < 0x1dc) {
      if (param_4 == 0x1db) {
        if (param_3 == '\0') {
          puVar5 = (undefined *)FUN_004f5735();
          if (puVar5 == (undefined *)0x0) {
            puVar5 = (undefined *)FUN_0047940a();
            FUN_004f5741(puVar5);
          }
          *param_5 = (undefined *)0x6;
          param_5[1] = puVar5;
          FUN_0048353d((int *)param_5);
          return;
        }
        uVar7 = FUN_0047a5b6(param_5);
        if ((char)uVar7 == '\0') {
          FUN_004825bf(0xd);
          return;
        }
        piVar8 = (int *)FUN_004f5735();
        FUN_004834db(piVar8);
        FUN_004f5741(param_5[1]);
        *param_5 = (undefined *)0x0;
        return;
      }
      if (param_4 != 0x1d6) goto LAB_0048bce3;
      if (param_3 != '\0') {
        bVar2 = FUN_004827d7((int *)param_5,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_00497248('\x01' - (local_8 == 0));
        return;
      }
      cVar3 = FUN_00497242();
      puVar5 = (undefined *)(int)cVar3;
      goto LAB_0048c75c;
    }
    if (param_4 < 0x1ef) {
      if (param_4 == 0x1ee) goto LAB_0048c111;
      if (param_4 != 0x1ea) goto LAB_0048bce3;
      if (param_3 != '\0') {
        bVar2 = FUN_004827d7((int *)param_5,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_004f4b50(local_8);
        return;
      }
      puVar5 = (undefined *)FUN_004f4b4a();
      goto LAB_0048c75c;
    }
    if (param_4 < 0x233) {
      if (param_4 == 0x232) {
        if (param_3 == '\0') {
          local_c = param_5 + 1;
          piVar8 = (int *)FUN_00497394(local_c,param_2);
          *local_c = (undefined *)piVar8;
          if (piVar8 == (int *)0x0) {
            return;
          }
          FUN_0048e84c(piVar8);
          *param_5 = (undefined *)0x6;
          return;
        }
        bVar2 = FUN_0048e864((int *)param_5,&local_c);
        if (bVar2) {
          FUN_004974d5((int *)local_c);
          FUN_004834fe((int)*param_5,(uint *)param_5[1]);
          return;
        }
        goto LAB_0048c70e;
      }
      if (param_4 == 0x20e) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00497280(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_0049727a();
      }
      else if (param_4 == 0x20f) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00497292(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_0049728c();
      }
      else if (param_4 == 0x210) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049725b((short)local_8);
          return;
        }
        sVar4 = FUN_00497254();
        puVar5 = (undefined *)(int)sVar4;
      }
      else if (param_4 == 0x211) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049726e(local_8);
          return;
        }
        puVar5 = (undefined *)thunk_FUN_00427fba();
      }
      else {
        if (param_4 != 0x212) goto LAB_0048bce3;
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004972aa(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_0049729e();
      }
      goto LAB_0048c75c;
    }
    if (param_4 < 0x250) {
      if (param_4 == 0x24f) {
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049732b('\x01' - (local_8 == 0));
          return;
        }
        uVar6 = FUN_0049731d();
        puVar5 = (undefined *)(int)(char)uVar6;
      }
      else {
        if (param_4 != 0x237) goto LAB_0048bce3;
        if (param_3 != '\0') {
          bVar2 = FUN_004827d7((int *)param_5,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004972dd(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_004972d1();
      }
      goto LAB_0048c75c;
    }
    if (0x28e < param_4) {
      if (param_4 < 0x297) {
        if (param_4 == 0x296) {
          if (param_3 == '\0') {
            FUN_0049aa15(local_118);
            FUN_004830ff(param_5,local_118);
            return;
          }
        }
        else if (param_4 == 0x28f) {
          if (param_3 == '\0') {
            FUN_0048e5c3((int *)param_5);
            return;
          }
        }
        else {
          if (param_4 != 0x291) goto LAB_0048bce3;
          if (param_3 == '\0') {
            FUN_00497629(param_5);
            return;
          }
        }
      }
      else {
        if (param_4 < 0x2a2) {
          if (param_4 == 0x2a1) {
            if (param_3 != '\0') goto LAB_0048c70e;
            uVar6 = FUN_00493690();
            puVar5 = (undefined *)(int)(short)uVar6;
          }
          else {
            if (param_4 != 0x299) {
              if (param_4 != 0x29a) goto LAB_0048bce3;
              if (param_3 == '\0') {
                FUN_004979ba(local_118);
                FUN_004830ff(param_5,local_118);
                return;
              }
              goto LAB_0048c70e;
            }
            if (param_3 != '\0') {
              bVar2 = FUN_004827d7((int *)param_5,&local_8);
              if (!bVar2) {
                return;
              }
              FUN_004f4a4e('\x01' - (local_8 == 0));
              return;
            }
            cVar3 = FUN_004f4a48();
            puVar5 = (undefined *)(int)cVar3;
          }
          goto LAB_0048c75c;
        }
        if (param_4 == 0x2a6) {
          iVar10 = 1;
        }
        else if (param_4 == 0x2a8) {
          iVar10 = 5;
        }
        else {
          if (param_4 != 0x2a9) {
            if (param_4 == 0x2bd) {
              if (param_3 == '\0') {
                puVar5 = (undefined *)FUN_0049b078();
                if (puVar5 == (undefined *)0x0) {
                  return;
                }
                *param_5 = (undefined *)0x6;
                param_5[1] = puVar5;
                FUN_0048353d((int *)param_5);
                return;
              }
              if (((*param_5 != (undefined *)0x4) || (param_5[1] != (undefined *)0x0)) &&
                 (*param_5 != (undefined *)0x6)) {
                FUN_004825bf(0xc);
                return;
              }
              FUN_0049b057((int *)param_5[1]);
              return;
            }
            if (param_4 == 0x2e3) {
              if (param_3 != '\0') goto LAB_0048c70e;
              puVar5 = (undefined *)FUN_0049aab0();
            }
            else {
              if (param_4 == 0x2e4) {
                if (param_3 == '\0') {
                  FUN_00496a2c(local_118);
                  FUN_004830ff(param_5,local_118);
                  return;
                }
                goto LAB_0048c70e;
              }
              if (param_4 != 0x2f0) goto LAB_0048bce3;
              if (param_3 != '\0') {
                bVar2 = FUN_004827d7((int *)param_5,&local_8);
                if (!bVar2) {
                  return;
                }
                FUN_004b72d1(local_8);
                return;
              }
              puVar5 = (undefined *)FUN_004b72cb();
            }
            goto LAB_0048c75c;
          }
          iVar10 = 6;
        }
        if (param_3 == '\0') {
          iVar10 = FUN_00445971(iVar10,local_118,0x106);
          if (iVar10 != 0) {
            return;
          }
          pbVar9 = FUN_004b9df2((char *)local_118,local_118,0x104);
          FUN_004830ff(param_5,pbVar9);
          return;
        }
      }
      goto LAB_0048c70e;
    }
    if (param_4 == 0x28e) {
      if (param_3 == '\0') {
        FUN_0048e5b1((int *)param_5);
        return;
      }
      goto LAB_0048c70e;
    }
    if (param_4 == 0x250) {
      if (param_3 != '\0') {
        bVar2 = FUN_004827d7((int *)param_5,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_004972fe('\x01' - (local_8 == 0));
        return;
      }
      uVar7 = FUN_004972f0();
      puVar5 = (undefined *)(int)(char)uVar7;
      goto LAB_0048c75c;
    }
    if (param_4 == 0x251) {
      if (param_3 == '\0') {
        FUN_004964e2(&local_10);
        puVar5 = (undefined *)FUN_004938d8(local_10);
        goto LAB_0048c75c;
      }
      bVar2 = FUN_004827d7((int *)param_5,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004938ad(local_8);
      uVar7 = FUN_004964f6(&local_10);
      cVar3 = (char)uVar7;
    }
    else if (param_4 == 0x252) {
      if (param_3 == '\0') {
        FUN_00496584(1,&local_10);
        puVar5 = (undefined *)FUN_004938d8(local_10);
        goto LAB_0048c75c;
      }
      bVar2 = FUN_004827d7((int *)param_5,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004938ad(local_8);
      uVar7 = FUN_004965b6(1,&local_10);
      cVar3 = (char)uVar7;
    }
    else {
      if (param_4 != 0x253) goto LAB_0048bce3;
      if (param_3 == '\0') {
        FUN_00496584(2,&local_10);
        puVar5 = (undefined *)FUN_004938d8(local_10);
        goto LAB_0048c75c;
      }
      bVar2 = FUN_004827d7((int *)param_5,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004938ad(local_8);
      uVar7 = FUN_004965b6(2,&local_10);
      cVar3 = (char)uVar7;
    }
  }
  if (cVar3 != '\0') {
    return;
  }
LAB_0048c70e:
  FUN_00482616(0x39);
  return;
}


