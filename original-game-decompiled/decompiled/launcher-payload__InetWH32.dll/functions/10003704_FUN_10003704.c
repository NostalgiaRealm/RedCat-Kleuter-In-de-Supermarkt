
/* ==== FUN_10003704 @ 10003704 ==== 
 * signature: int __cdecl FUN_10003704(int * param_1, char * param_2, undefined4 * param_3)
 * body: 10003704-10003eb4
 */

int __cdecl FUN_10003704(int *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  WCHAR *pWVar2;
  WCHAR WVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char local_258;
  char local_257 [510];
  char cStack_59;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined8 local_28;
  int local_20;
  int local_1c;
  char *local_18;
  CHAR local_14 [4];
  CHAR local_10 [2];
  char local_e;
  char local_d;
  undefined8 local_c;
  
  local_20 = 0;
  local_c = CONCAT71(local_c._1_7_,*param_2);
  local_40 = 0;
  if (*param_2 != '\0') {
    pcVar9 = (char *)local_c;
    pcVar11 = (char *)local_c;
    pcVar10 = param_2;
    do {
      param_2 = pcVar10 + 1;
      if (local_20 < 0) {
        return local_20;
      }
      if (((char)(byte)local_c < ' ') || ('x' < (char)(byte)local_c)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(byte *)((char)(byte)local_c + 0x10007fe0) & 0xf;
      }
      local_40 = (int)((char)(&DAT_10008000)[uVar4 * 8 + local_40] >> 4);
      switch(local_40) {
      case 0:
switchD_1000377f_caseD_0:
        local_3c = 0;
        if ((PTR_DAT_100091a0[(uint)(byte)local_c * 2 + 1] & 0x80) != 0) {
          FUN_10003f4f((int)(char)(byte)local_c,param_1,&local_20);
          local_c = CONCAT71(local_c._1_7_,*param_2);
          param_2 = pcVar10 + 2;
        }
        FUN_10003f4f((int)(char)(byte)local_c,param_1,&local_20);
        break;
      case 1:
        local_48 = 0;
        local_44 = 0;
        local_34 = 0;
        local_30 = 0;
        local_1c = -1;
        pcVar9 = (char *)0x0;
        local_3c = 0;
        break;
      case 2:
        if ((byte)local_c == 0x20) {
          pcVar9 = (char *)((uint)pcVar9 | 2);
        }
        else if ((byte)local_c == 0x23) {
          pcVar9 = (char *)((uint)pcVar9 | 0x80);
        }
        else if ((byte)local_c == 0x2b) {
          pcVar9 = (char *)((uint)pcVar9 | 1);
        }
        else if ((byte)local_c == 0x2d) {
          pcVar9 = (char *)((uint)pcVar9 | 4);
        }
        else if ((byte)local_c == 0x30) {
          pcVar9 = (char *)((uint)pcVar9 | 8);
        }
        break;
      case 3:
        if ((byte)local_c == 0x2a) {
          local_34 = FUN_10003ff7((int *)&param_3);
          if (local_34 < 0) {
            local_34 = -local_34;
            pcVar9 = (char *)((uint)pcVar9 | 4);
          }
        }
        else {
          local_34 = (char)(byte)local_c + -0x30 + local_34 * 10;
        }
        break;
      case 4:
        local_1c = 0;
        break;
      case 5:
        if ((byte)local_c == 0x2a) {
          local_1c = FUN_10003ff7((int *)&param_3);
          if (local_1c < 0) {
            local_1c = -1;
          }
        }
        else {
          local_1c = (char)(byte)local_c + -0x30 + local_1c * 10;
        }
        break;
      case 6:
        if ((byte)local_c == 0x49) {
          if ((*param_2 != '6') || (pcVar10[2] != '4')) {
            local_40 = 0;
            goto switchD_1000377f_caseD_0;
          }
          param_2 = pcVar10 + 3;
          pcVar9 = (char *)((uint)pcVar9 | 0x8000);
        }
        else if ((byte)local_c == 0x68) {
          pcVar9 = (char *)((uint)pcVar9 | 0x20);
        }
        else if ((byte)local_c == 0x6c) {
          pcVar9 = (char *)((uint)pcVar9 | 0x10);
        }
        else if ((byte)local_c == 0x77) {
          pcVar9 = (char *)((uint)pcVar9 | 0x800);
        }
        break;
      case 7:
        pcVar10 = local_18;
        switch((byte)local_c) {
        case 0x43:
          if (((uint)pcVar9 & 0x830) == 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x800);
          }
        case 99:
          if (((uint)pcVar9 & 0x810) == 0) {
            pcVar11 = (char *)0x1;
            uVar7 = FUN_10003ff7((int *)&param_3);
            local_258 = (char)uVar7;
          }
          else {
            WVar3 = FUN_1000401a(&param_3);
            pcVar11 = (char *)FUN_10004ee3(&local_258,WVar3);
            if ((int)pcVar11 < 0) {
              local_44 = 1;
            }
          }
          pcVar10 = &local_258;
          break;
        case 0x45:
        case 0x47:
          local_48 = 1;
          local_c = CONCAT71(local_c._1_7_,(byte)local_c + 0x20);
        case 0x65:
        case 0x66:
        case 0x67:
          pcVar10 = (char *)((uint)pcVar9 | 0x40);
          local_18 = &local_258;
          if (local_1c < 0) {
            local_1c = 6;
          }
          else if ((local_1c == 0) && ((byte)local_c == 'g')) {
            local_1c = 1;
          }
          local_58 = *param_3;
          local_54 = param_3[1];
          param_3 = param_3 + 2;
          (*(code *)PTR_FUN_1000a978)
                    (&local_58,&local_258,(int)(char)(byte)local_c,local_1c,local_48);
          if ((((uint)pcVar9 & 0x80) != 0) && (local_1c == 0)) {
            (*(code *)PTR_FUN_1000a984)(&local_258);
          }
          if (((byte)local_c == 'g') && (((uint)pcVar9 & 0x80) == 0)) {
            (*(code *)PTR_FUN_1000a97c)(&local_258);
          }
          if (local_258 == '-') {
            pcVar10 = (char *)(CONCAT11((char)((uint)pcVar9 >> 8),(char)pcVar10) | 0x100);
            local_18 = local_257;
          }
          uVar4 = 0xffffffff;
          pcVar11 = local_18;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          pcVar11 = (char *)(~uVar4 - 1);
          pcVar9 = pcVar10;
          pcVar10 = local_18;
          break;
        case 0x53:
          if (((uint)pcVar9 & 0x830) == 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x800);
          }
        case 0x73:
          iVar8 = 0x7fffffff;
          if (local_1c != -1) {
            iVar8 = local_1c;
          }
          local_c = CONCAT44(local_c._4_4_,iVar8);
          local_18 = (char *)FUN_10003ff7((int *)&param_3);
          iVar8 = (int)(char *)local_c;
          if (((uint)pcVar9 & 0x810) == 0) {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_10009b74;
            }
            local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            for (pcVar11 = local_18; (iVar8 != 0 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + 1) {
              iVar8 = (int)(char *)local_c;
              local_c._4_4_ = (int)(local_c >> 0x20);
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            }
            pcVar11 = pcVar11 + -(int)local_18;
            pcVar10 = local_18;
          }
          else {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_10009b88;
            }
            pcVar11 = (char *)0x0;
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_3c = 1;
            pcVar10 = local_18;
            if (0 < (int)(char *)local_c) {
              do {
                pcVar10 = local_18;
                if ((*(WCHAR *)local_28 == L'\0') ||
                   (iVar8 = FUN_10004ee3(local_10,*(WCHAR *)local_28), pcVar10 = local_18,
                   iVar8 == 0)) break;
                local_28 = CONCAT44(local_28._4_4_,(int)(WCHAR *)local_28 + 2);
                pcVar11 = pcVar11 + iVar8;
              } while ((int)pcVar11 < (int)(char *)local_c);
            }
          }
          break;
        case 0x5a:
          psVar5 = (short *)FUN_10003ff7((int *)&param_3);
          if ((psVar5 == (short *)0x0) || (pcVar10 = *(char **)(psVar5 + 2), pcVar10 == (char *)0x0)
             ) {
            uVar4 = 0xffffffff;
            local_18 = PTR_DAT_10009b74;
            pcVar11 = PTR_DAT_10009b74;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            pcVar11 = (char *)(~uVar4 - 1);
            pcVar10 = local_18;
          }
          else if (((uint)pcVar9 & 0x800) == 0) {
            local_3c = 0;
            pcVar11 = (char *)(int)*psVar5;
          }
          else {
            local_3c = 1;
            pcVar11 = (char *)((uint)(int)*psVar5 >> 1);
          }
          break;
        case 100:
        case 0x69:
          local_2c = 10;
          pcVar9 = (char *)((uint)pcVar9 | 0x40);
          goto LAB_10003b32;
        case 0x6e:
          piVar6 = (int *)FUN_10003ff7((int *)&param_3);
          if (((uint)pcVar9 & 0x20) == 0) {
            *piVar6 = local_20;
          }
          else {
            *(short *)piVar6 = (short)local_20;
          }
          local_44 = 1;
          pcVar10 = local_18;
          break;
        case 0x6f:
          local_2c = 8;
          if (((uint)pcVar9 & 0x80) != 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x200);
          }
          goto LAB_10003b32;
        case 0x70:
          local_1c = 8;
        case 0x58:
          local_38 = 7;
          goto LAB_10003b13;
        case 0x75:
          local_2c = 10;
          goto LAB_10003b32;
        case 0x78:
          local_38 = 0x27;
LAB_10003b13:
          local_2c = 0x10;
          if (((uint)pcVar9 & 0x80) != 0) {
            local_e = '0';
            local_30 = 2;
            local_d = (char)local_38 + 'Q';
          }
LAB_10003b32:
          if (((uint)pcVar9 & 0x8000) == 0) {
            if (((uint)pcVar9 & 0x20) == 0) {
              if (((uint)pcVar9 & 0x40) == 0) {
                uVar4 = FUN_10003ff7((int *)&param_3);
                goto LAB_10003bae;
              }
              iVar8 = FUN_10003ff7((int *)&param_3);
              local_c = (ulonglong)iVar8;
            }
            else if (((uint)pcVar9 & 0x40) == 0) {
              uVar4 = FUN_10003ff7((int *)&param_3);
              uVar4 = uVar4 & 0xffff;
LAB_10003bae:
              local_c = (ulonglong)uVar4;
            }
            else {
              uVar7 = FUN_10003ff7((int *)&param_3);
              local_c = (ulonglong)(int)(short)uVar7;
            }
          }
          else {
            local_c = FUN_10004006((int *)&param_3);
          }
          if (((((uint)pcVar9 & 0x40) == 0) || (0 < local_c._4_4_)) || (-1 < (longlong)local_c)) {
            local_28 = local_c;
          }
          else {
            pcVar9 = (char *)((uint)pcVar9 | 0x100);
            local_28 = CONCAT44(-(local_c._4_4_ + (uint)((char *)local_c != (char *)0x0)),
                                -(int)(char *)local_c);
          }
          if (((uint)pcVar9 & 0x8000) == 0) {
            local_28 = local_28 & 0xffffffff;
          }
          if (local_1c < 0) {
            local_1c = 1;
          }
          else {
            pcVar9 = (char *)((uint)pcVar9 & 0xfffffff7);
          }
          if ((local_28._4_4_ == 0) && ((WCHAR *)local_28 == (WCHAR *)0x0)) {
            local_30 = 0;
          }
          local_18 = &cStack_59;
          while( true ) {
            iVar8 = local_1c + -1;
            if (((local_1c < 1) && (local_28._4_4_ == 0)) && ((WCHAR *)local_28 == (WCHAR *)0x0))
            break;
            local_4c = (int)local_2c >> 0x1f;
            local_50 = local_2c;
            local_1c = iVar8;
            uVar12 = FUN_10004fe8((uint)(WCHAR *)local_28,local_28._4_4_,local_2c,local_4c);
            local_c = CONCAT44(local_c._4_4_,(int)uVar12 + 0x30);
            local_28 = FUN_10004f88((uint)(WCHAR *)local_28,local_28._4_4_,local_50,local_4c);
            if (0x39 < (int)(char *)local_c) {
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + local_38);
            }
            pcVar11 = local_18 + -1;
            *local_18 = (byte)local_c;
            local_18 = pcVar11;
          }
          pcVar11 = &cStack_59 + -(int)local_18;
          pcVar10 = local_18 + 1;
          local_1c = iVar8;
          if ((((uint)pcVar9 & 0x200) != 0) && ((*pcVar10 != '0' || (pcVar11 == (char *)0x0)))) {
            pcVar11 = (char *)((int)&local_58 + -(int)local_18);
            *local_18 = '0';
            pcVar10 = local_18;
          }
        }
        local_18 = pcVar10;
        if (local_44 == 0) {
          if (((uint)pcVar9 & 0x40) != 0) {
            if (((uint)pcVar9 & 0x100) == 0) {
              if (((uint)pcVar9 & 1) == 0) {
                if (((uint)pcVar9 & 2) == 0) goto LAB_10003de3;
                local_e = ' ';
              }
              else {
                local_e = '+';
              }
            }
            else {
              local_e = '-';
            }
            local_30 = 1;
          }
LAB_10003de3:
          local_2c = (local_34 - local_30) - (int)pcVar11;
          if (((uint)pcVar9 & 0xc) == 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
          FUN_10003fc0(&local_e,local_30,param_1,&local_20);
          if ((((uint)pcVar9 & 8) != 0) && (((uint)pcVar9 & 4) == 0)) {
            write_multi_char(0x30,local_2c,param_1,&local_20);
          }
          if ((local_3c == 0) || ((int)pcVar11 < 1)) {
            FUN_10003fc0(local_18,(int)pcVar11,param_1,&local_20);
          }
          else {
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_c = CONCAT44(local_c._4_4_,pcVar11 + -1);
            do {
              pWVar2 = (WCHAR *)local_28;
              local_28 = CONCAT44(local_28._4_4_,(WCHAR *)local_28 + 1);
              iVar8 = FUN_10004ee3(local_14,*pWVar2);
              if (iVar8 < 1) break;
              FUN_10003fc0(local_14,iVar8,param_1,&local_20);
              iVar8 = (int)(char *)local_c;
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            } while (iVar8 != 0);
          }
          if (((uint)pcVar9 & 4) != 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
        }
      }
      local_c = CONCAT71(local_c._1_7_,*param_2);
      pcVar10 = param_2;
    } while (*param_2 != '\0');
  }
  return local_20;
}


