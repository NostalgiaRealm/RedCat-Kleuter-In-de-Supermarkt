
/* ==== FUN_00448103 @ 00448103 ==== 
 * signature: int __stdcall FUN_00448103(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 00448103-0044858b
 */

int FUN_00448103(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_18 [2];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = 0;
  iVar1 = FUN_00447645((undefined4 *)*param_1);
  if (param_2 < 100) {
    if (param_2 == 99) {
      if (param_3 != 0) {
        iVar3 = FUN_00456a56(param_4,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00447fe0(iVar1,&local_8);
        }
        goto LAB_0044857a;
      }
      iVar3 = FUN_00447fbc(iVar1,&local_8);
joined_r0x0044856c:
      if (iVar3 == 0) {
        FUN_00456be2((short *)&local_8,param_4);
      }
      goto LAB_0044857a;
    }
    if (param_2 == 0x58) {
      if (param_3 == 0) {
        iVar3 = FUN_00447719(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_0044767c(iVar1,local_c);
        }
      }
      goto LAB_0044857a;
    }
  }
  else if (param_2 < 0xdd) {
    if (param_2 == 0xdc) {
      if (param_3 != 0) {
        iVar3 = FUN_00456a56(param_4,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00448093(iVar1,&local_8);
        }
        goto LAB_0044857a;
      }
      iVar3 = FUN_0044805c(iVar1,&local_8);
      goto joined_r0x0044856c;
    }
    if (param_2 == 100) {
      if (param_3 == 0) {
        iVar3 = FUN_00447dda(iVar1,&local_8);
        uVar2 = FUN_004938d8(local_8);
        FUN_00456af2(uVar2,param_4);
      }
      else {
        iVar3 = FUN_00456896(param_4,local_18);
        if (iVar3 == 0) {
          local_8 = FUN_004938ad(local_18[0]);
          iVar3 = FUN_00447e28(iVar1,&local_8);
        }
      }
      goto LAB_0044857a;
    }
  }
  else if (param_2 < 0x296) {
    if (param_2 == 0x295) {
      if (param_3 != 0) {
        iVar3 = FUN_00456a56(param_4,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00447e28(iVar1,&local_8);
        }
        goto LAB_0044857a;
      }
      iVar3 = FUN_00447dda(iVar1,&local_8);
      goto joined_r0x0044856c;
    }
    switch(param_2) {
    case 0x254:
      if (param_3 == 0) {
        iVar3 = FUN_004477f9(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_0044775f(iVar1,local_c);
        }
      }
      break;
    case 0x255:
      if (param_3 == 0) {
        iVar3 = FUN_004478d4(iVar1,(undefined1 *)((int)&local_8 + 3));
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8 >> 0x18,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_0044783f(iVar1,local_c);
        }
      }
      break;
    case 0x256:
      if (param_3 == 0) {
        iVar3 = FUN_004479e1(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00447902(iVar1,local_c);
        }
      }
      break;
    case 599:
      if (param_3 == 0) {
        iVar3 = FUN_00447b2a(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00447a63(iVar1,local_c);
        }
      }
      break;
    default:
      goto switchD_00448170_caseD_258;
    case 0x259:
      if (param_3 == 0) {
        iVar3 = FUN_00447bd7(iVar1,&local_8);
        if (iVar3 == 0) {
          FUN_00456b08(local_8,param_4);
        }
      }
      else {
        FUN_004568bd(param_4,&local_10);
        FUN_00447b85(iVar1,local_10);
      }
      break;
    case 0x25a:
      if (param_3 == 0) {
        iVar3 = FUN_00447c62(iVar1,(undefined1 *)((int)&local_8 + 3));
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8 >> 0x18,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00447c20(iVar1,(uint)(local_c != 0));
        }
      }
      break;
    case 0x25b:
      if (param_3 == 0) {
        iVar3 = FUN_00447db2(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00447d61(iVar1,local_c);
        }
      }
      break;
    case 0x25c:
      if (param_3 == 0) {
        iVar3 = FUN_00447d14(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00456af2(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_00456896(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00447c92(iVar1,local_c);
        }
      }
    }
    goto LAB_0044857a;
  }
switchD_00448170_caseD_258:
  iVar3 = FUN_004566f7(0x800407d5,param_2);
LAB_0044857a:
  FUN_00447656();
  return iVar3;
}


