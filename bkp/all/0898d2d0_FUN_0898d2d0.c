// FUN_0898d2d0 @ 0898d2d0 (size 5096)

/* WARNING: Removing unreachable block (ram,0x0898dc50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0898d2d0(undefined4 param_1,int *param_2,char *param_3,uint *param_4)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  char *pcVar12;
  ushort uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  ushort uVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  char local_1e0 [2];
  short local_1de;
  uint local_1dc;
  char local_1d8 [346];
  char local_7e [6];
  undefined4 local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  undefined8 local_60;
  uint *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  char *local_44;
  uint local_40;
  uint local_3c;
  char *local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  local_58 = param_4;
  FUN_08990bd8();
  local_78 = 0;
  local_2c = 0;
  local_44 = s_0000000000000000_089ca850;
  local_48 = s_0000000000000000_089ca850 + 0x10;
  local_6c = "(null)";
  local_68 = "0123456789abcdef";
  local_70 = "0123456789ABCDEF";
  local_74 = "bug in vfprintf: bad base";
LAB_0898d360:
  pcVar22 = param_3;
  do {
    iVar11 = FUN_08991ea8(PTR_DAT_089ca7f4,&local_1de,pcVar22,DAT_089cace8,&local_78);
    if (iVar11 < 1) {
      iVar23 = (int)pcVar22 - (int)param_3;
      goto LAB_0898d3b4;
    }
    pcVar22 = pcVar22 + iVar11;
  } while (local_1de != 0x25);
  pcVar22 = pcVar22 + -1;
  iVar23 = (int)pcVar22 - (int)param_3;
LAB_0898d3b4:
  if (iVar23 != 0) {
    if ((*(ushort *)(param_2 + 3) & 0x200) == 0) {
      iVar17 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar17 == 0) && (*(ushort *)(param_2 + 3) == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar17 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898d084(iVar17,param_3,iVar23,0);
    }
    else if (iVar23 < param_2[2]) {
      FUN_0898c5f4(*param_2,param_3,iVar23);
      *param_2 = *param_2 + iVar23;
      param_2[2] = param_2[2] - iVar23;
    }
    else {
      FUN_0898c5f4(*param_2,param_3,param_2[2]);
      iVar17 = param_2[2];
      param_2[2] = 0;
      *param_2 = *param_2 + iVar17;
    }
    local_2c = iVar23 + local_2c;
  }
  pcVar21 = local_38;
  pcVar12 = local_74;
  if (iVar11 < 1) {
    uVar13 = *(ushort *)(param_2 + 3);
  }
  else {
    if ((0 < param_2[2]) || ((*(ushort *)(param_2 + 3) & 0x200) == 0)) {
      local_30 = 0;
      uVar25 = 0;
      bVar10 = false;
      bVar4 = false;
      bVar9 = false;
      bVar8 = false;
      bVar7 = false;
      bVar6 = false;
      uVar24 = 0xffffffff;
      uVar27 = 0;
      local_1e0[0] = '\0';
      pcVar18 = pcVar22 + 2;
      pcVar22 = pcVar22 + 1;
LAB_0898d4b4:
      iVar11 = (int)*pcVar22;
      uVar19 = iVar11 - 0x20;
      bVar3 = uVar19 < 0x59;
      param_3 = pcVar18;
LAB_0898d4c4:
      if (!bVar3) {
switchD_0898d4dc_caseD_898dd78:
        if (iVar11 == 0) {
          uVar13 = *(ushort *)(param_2 + 3);
          goto LAB_0898e668;
        }
        local_1d8[0] = (char)iVar11;
        local_1dc = 1;
        local_1e0[0] = '\0';
        local_34 = uVar25 & 4;
        pcVar12 = local_1d8;
        local_3c = uVar25;
        local_38 = pcVar21;
        goto LAB_0898dda0;
      }
      pcVar22 = param_3;
      switch((&switchD_0898d4dc::switchdataD_089a9f50)[uVar19]) {
      case (undefined *)0x898d4e4:
        goto switchD_0898d4dc_caseD_898d4e4;
      case (undefined *)0x898d4fc:
        bVar4 = true;
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d508:
        bVar9 = true;
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d514:
        pcVar18 = param_3 + 1;
        puVar14 = local_58 + 1;
        uVar27 = *local_58;
        local_58 = puVar14;
        if (-1 < (int)uVar27) goto LAB_0898d4b4;
        uVar27 = -uVar27;
        break;
      case (undefined *)0x898d538:
        break;
      case (undefined *)0x898d548:
        local_1e0[0] = '+';
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d558:
        iVar11 = (int)*param_3;
        pcVar22 = param_3 + 1;
        if (iVar11 == 0x2a) {
          pcVar18 = param_3 + 2;
          puVar14 = local_58 + 1;
          uVar24 = *local_58;
          local_58 = puVar14;
          if ((int)uVar24 < 0) {
            uVar24 = 0xffffffff;
          }
          goto LAB_0898d4b4;
        }
        uVar24 = 0;
        param_3 = pcVar22;
        while (iVar11 - 0x30U < 10) {
          cVar1 = *param_3;
          param_3 = param_3 + 1;
          uVar24 = (uVar24 * 10 + iVar11) - 0x30;
          iVar11 = (int)cVar1;
        }
        uVar19 = iVar11 - 0x20;
        bVar3 = uVar19 < 0x59;
        if ((int)uVar24 < 0) {
          uVar24 = 0xffffffff;
        }
        goto LAB_0898d4c4;
      case (undefined *)0x898d5e4:
        uVar25 = uVar25 | 0x80;
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d5f0:
        goto switchD_0898d4dc_caseD_898d5f0;
      case (undefined *)0x898d630:
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d63c:
        bVar8 = true;
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d648:
        if (*param_3 == 'l') {
          bVar6 = true;
          pcVar18 = param_3 + 2;
          pcVar22 = param_3 + 1;
        }
        else {
          bVar7 = true;
          pcVar18 = param_3 + 1;
        }
        goto LAB_0898d4b4;
      case (undefined *)0x898d670:
        bVar6 = true;
        pcVar18 = param_3 + 1;
        goto LAB_0898d4b4;
      case (undefined *)0x898d67c:
        pcVar12 = local_1d8;
        local_1d8[0] = (char)*local_58;
        local_1dc = 1;
        local_1e0[0] = '\0';
        local_34 = uVar25 & 4;
        local_58 = local_58 + 1;
        local_3c = uVar25;
        local_38 = pcVar21;
        goto LAB_0898dda0;
      case (undefined *)0x898d6b4:
        bVar7 = true;
        goto LAB_0898d6c4;
      case (undefined *)0x898d6c0:
LAB_0898d6c4:
        if (bVar6) {
          uVar19 = *local_58;
        }
        else if (bVar7) {
          uVar19 = *local_58;
        }
        else if (bVar8) {
          uVar19 = (uint)(short)*local_58;
        }
        else {
          uVar19 = *local_58;
        }
        uVar28 = 1;
        if ((int)uVar19 < 0) {
          uVar19 = -uVar19;
          local_1e0[0] = '-';
        }
        uVar20 = uVar19 | uVar24;
LAB_0898dc14:
        local_58 = local_58 + 1;
        if (-1 < (int)uVar24) {
          uVar25 = uVar25 & 0xffffff7f;
        }
        local_34 = uVar25 & 4;
        pcVar22 = local_7e + 2;
        local_3c = uVar25;
        local_30 = uVar24;
        if (uVar20 == 0) goto LAB_0898dd34;
        if (uVar28 == 0) goto LAB_0898dc90;
        if (uVar28 < 2) goto joined_r0x0898dccc;
        if (uVar28 < 3) goto LAB_0898dd18;
        local_1dc = FUN_0898c708(local_74);
        goto LAB_0898dda0;
      case (undefined *)0x898d750:
        local_40 = (uint)bVar4;
        local_34 = uVar25 & 4;
        uVar26 = 0;
        if (uVar24 == 0xffffffff) {
          uVar24 = 6;
        }
        puVar15 = (undefined4 *)((int)local_58 + ((uint)local_58 & 7));
        local_58 = puVar15 + 2;
        local_4c = puVar15[1];
        local_50 = *puVar15;
        if ((iVar11 == 0x67) || (local_3c = uVar25, iVar11 == 0x47)) {
          local_3c = uVar25;
          iVar23 = FUN_08992f40(local_50,local_4c,DAT_089ca820,DAT_089ca824);
          uVar29 = CONCAT44(DAT_089ca82c,DAT_089ca828);
          uVar30 = CONCAT44(local_4c,local_50);
          if (iVar23 != 0) {
            iVar23 = FUN_08992f40(local_50,local_4c,DAT_089ca820,DAT_089ca824);
            if (iVar23 < 0) {
              uVar30 = FUN_0899314c(local_50,local_4c);
            }
            uVar29 = FUN_08991bf0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          }
          local_60 = uVar29;
          iVar23 = FUN_08992f40((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),ram0x089ca870,
                                DAT_089ca874);
          if (iVar23 < 0) {
LAB_0898d898:
            iVar23 = 0x45;
            if (iVar11 == 0x67) {
              iVar23 = 0x65;
            }
          }
          else {
            uVar30 = FUN_08992f9c(uVar24);
            iVar23 = FUN_08992f40((undefined4)local_60,local_60._4_4_,(int)uVar30,
                                  (int)((ulonglong)uVar30 >> 0x20));
            if (-1 < iVar23) goto LAB_0898d898;
            iVar23 = 0x66;
          }
          uVar26 = 1;
          iVar11 = iVar23;
        }
        if (local_40 != 0) {
          if (uVar24 == 0) {
            uVar24 = 1;
          }
          uVar26 = 0;
        }
        pcVar12 = (char *)FUN_0898c8fc(local_50,local_4c,uVar24,(int)(char)iVar11,uVar26,local_1e0);
        local_1dc = FUN_0898c708(pcVar12);
        if (bVar9) {
          pcVar12 = (char *)FUN_0898e6bc(pcVar12,pcVar12,pcVar12 + local_1dc,&local_1dc);
        }
        goto LAB_0898dda0;
      case (undefined *)0x898d924:
        if (bVar6) {
          *(int *)*local_58 = local_2c;
          local_58 = local_58 + 1;
        }
        else if (bVar7) {
          *(int *)*local_58 = local_2c;
          local_58 = local_58 + 1;
        }
        else if (bVar8) {
          *(short *)*local_58 = (short)local_2c;
          local_58 = local_58 + 1;
        }
        else {
          *(int *)*local_58 = local_2c;
          local_58 = local_58 + 1;
        }
        goto LAB_0898d360;
      case (undefined *)0x898d9a0:
        bVar7 = true;
        goto LAB_0898d9b0;
      case (undefined *)0x898d9ac:
LAB_0898d9b0:
        if (bVar6) {
          uVar19 = *local_58;
        }
        else if (bVar7) {
          uVar19 = *local_58;
        }
        else if (bVar8) {
          uVar19 = *local_58 & 0xffff;
        }
        else {
          uVar19 = *local_58;
        }
        uVar28 = 0;
        uVar20 = uVar19 | uVar24;
LAB_0898dc10:
        local_1e0[0] = '\0';
        goto LAB_0898dc14;
      case (undefined *)0x898da20:
        uVar19 = *local_58;
        uVar28 = 2;
        bVar10 = true;
        local_38 = local_68;
        iVar11 = 0x78;
        uVar20 = uVar19 | uVar24;
        goto LAB_0898dc10;
      case (undefined *)0x898da4c:
        local_34 = uVar25 & 4;
        pcVar12 = (char *)*local_58;
        if ((char *)*local_58 == (char *)0x0) {
          pcVar12 = local_6c;
        }
        if ((int)uVar24 < 0) {
          local_58 = local_58 + 1;
          local_3c = uVar25;
          local_1dc = FUN_0898c708(pcVar12);
        }
        else {
          local_58 = local_58 + 1;
          local_3c = uVar25;
          iVar23 = FUN_089924ac(pcVar12,0,uVar24);
          local_1dc = uVar24;
          if ((iVar23 != 0) &&
             (local_1dc = iVar23 - (int)pcVar12, (int)uVar24 < iVar23 - (int)pcVar12)) {
            local_1dc = uVar24;
          }
        }
        local_1e0[0] = '\0';
        local_38 = pcVar21;
        goto LAB_0898dda0;
      case (undefined *)0x898dad8:
        bVar7 = true;
        goto LAB_0898daf0;
      case (undefined *)0x898dae8:
LAB_0898daf0:
        if (bVar6) {
          uVar19 = *local_58;
        }
        else if (bVar7) {
          uVar19 = *local_58;
        }
        else if (bVar8) {
          uVar19 = *local_58 & 0xffff;
        }
        else {
          uVar19 = *local_58;
        }
        uVar28 = 1;
        uVar20 = uVar19 | uVar24;
        goto LAB_0898dc10;
      case (undefined *)0x898db64:
        local_38 = local_70;
        goto LAB_0898db80;
      case (undefined *)0x898db74:
        local_38 = local_68;
LAB_0898db80:
        if (bVar6) {
          uVar19 = *local_58;
        }
        else if (bVar7) {
          uVar19 = *local_58;
        }
        else if (bVar8) {
          uVar19 = *local_58 & 0xffff;
        }
        else {
          uVar19 = *local_58;
        }
        uVar28 = 2;
        uVar20 = uVar19 | uVar24;
        if ((bVar4) && (uVar19 != 0)) {
          bVar10 = true;
        }
        goto LAB_0898dc10;
      case (undefined *)0x898dd78:
        goto switchD_0898d4dc_caseD_898dd78;
      }
      pcVar18 = param_3 + 1;
      uVar25 = uVar25 | 4;
      goto LAB_0898d4b4;
    }
    uVar13 = *(ushort *)(param_2 + 3);
  }
LAB_0898e668:
  if ((uVar13 & 0x200) == 0) {
    FUN_0898d084((int)*(short *)((int)param_2 + 0xe),0,0,1);
  }
  return local_2c;
joined_r0x0898dccc:
  for (; 9 < uVar19; uVar19 = uVar19 / 10) {
    pcVar22 = pcVar22 + -1;
    *pcVar22 = (char)(uVar19 % 10) + '0';
  }
  pcVar22 = pcVar22 + -1;
  *pcVar22 = (char)uVar19 + '0';
LAB_0898dd34:
  if ((uVar28 == 1) && (bVar9)) {
    pcVar12 = (char *)FUN_0898e6bc(local_1d8,pcVar22,local_7e + 2,&local_1dc);
  }
  else {
    local_1dc = (int)(local_7e + 2) - (int)pcVar22;
    pcVar12 = pcVar22;
  }
LAB_0898dda0:
  pcVar22 = local_44;
  uVar13 = *(ushort *)(param_2 + 3);
  uVar16 = uVar13 & 0x200;
  uVar24 = local_30;
  if ((int)local_30 <= (int)local_1dc) {
    uVar24 = local_1dc;
  }
  if (local_1e0[0] == '\0') {
    if (bVar10) {
      uVar24 = uVar24 + 2;
    }
  }
  else {
    uVar24 = uVar24 + 1;
  }
  iVar23 = uVar27 - uVar24;
  if ((local_3c == 0) && (0 < iVar23)) {
    for (; 0x10 < iVar23; iVar23 = iVar23 + -0x10) {
      if (uVar16 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
          }
          sVar2 = *(short *)((int)param_2 + 0xe);
        }
        else {
          sVar2 = *(short *)((int)param_2 + 0xe);
        }
        FUN_0898d084((int)sVar2,pcVar22,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar16 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar22,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar16 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar22,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar16 = uVar13 & 0x200;
      }
    }
    if (uVar16 == 0) {
      iVar17 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar17 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar17 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898d084(iVar17,pcVar22,iVar23,0);
      uVar13 = *(ushort *)(param_2 + 3);
      uVar16 = uVar13 & 0x200;
    }
    else if (iVar23 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar22,iVar23);
      *param_2 = *param_2 + iVar23;
      uVar13 = *(ushort *)(param_2 + 3);
      param_2[2] = param_2[2] - iVar23;
      uVar16 = uVar13 & 0x200;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar22,param_2[2]);
      uVar13 = *(ushort *)(param_2 + 3);
      *param_2 = *param_2 + param_2[2];
      param_2[2] = 0;
      uVar16 = uVar13 & 0x200;
    }
  }
  pcVar22 = local_44;
  pcVar21 = local_7e + 2;
  if (local_1e0[0] == '\0') {
    if (bVar10) {
      local_7e[2] = 0x30;
      local_7e[3] = (char)iVar11;
      if (uVar16 == 0) {
        iVar11 = (int)*(short *)((int)param_2 + 0xe);
        if ((iVar11 == 0) && (uVar13 == 0)) {
          *(undefined2 *)((int)param_2 + 0xe) = 1;
          iVar11 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898d084(iVar11,pcVar21,2,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar16 = uVar13 & 0x200;
      }
      else if (param_2[2] < 3) {
        FUN_0898c5f4(*param_2,pcVar21,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar16 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar21,2);
        *param_2 = *param_2 + 2;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -2;
        uVar16 = uVar13 & 0x200;
      }
    }
  }
  else if (uVar16 == 0) {
    iVar11 = (int)*(short *)((int)param_2 + 0xe);
    if ((iVar11 == 0) && (uVar13 == 0)) {
      *(undefined2 *)((int)param_2 + 0xe) = 1;
      iVar11 = (int)*(short *)((int)param_2 + 0xe);
    }
    FUN_0898d084(iVar11,local_1e0,1,0);
    uVar13 = *(ushort *)(param_2 + 3);
    uVar16 = uVar13 & 0x200;
  }
  else if (param_2[2] < 2) {
    FUN_0898c5f4(*param_2,local_1e0,param_2[2]);
    uVar13 = *(ushort *)(param_2 + 3);
    *param_2 = *param_2 + param_2[2];
    param_2[2] = 0;
    uVar16 = uVar13 & 0x200;
  }
  else {
    FUN_0898c5f4(*param_2,local_1e0,1);
    *param_2 = *param_2 + 1;
    uVar13 = *(ushort *)(param_2 + 3);
    param_2[2] = param_2[2] + -1;
    uVar16 = uVar13 & 0x200;
  }
  pcVar21 = local_48;
  if ((local_3c == 0x80) && (iVar11 = uVar27 - uVar24, 0 < iVar11)) {
    for (; 0x10 < iVar11; iVar11 = iVar11 + -0x10) {
      if (uVar16 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
            iVar23 = (int)*(short *)((int)param_2 + 0xe);
          }
          else {
            iVar23 = (int)*(short *)((int)param_2 + 0xe);
          }
        }
        else {
          iVar23 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898d084(iVar23,pcVar21,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar16 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar21,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar16 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar21,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar16 = uVar13 & 0x200;
      }
    }
    if (uVar16 == 0) {
      iVar23 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar23 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar23 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898d084(iVar23,pcVar21,iVar11,0);
      uVar13 = *(ushort *)(param_2 + 3);
      uVar16 = uVar13 & 0x200;
    }
    else if (iVar11 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar21,iVar11);
      *param_2 = *param_2 + iVar11;
      uVar13 = *(ushort *)(param_2 + 3);
      param_2[2] = param_2[2] - iVar11;
      uVar16 = uVar13 & 0x200;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar21,param_2[2]);
      uVar13 = *(ushort *)(param_2 + 3);
      *param_2 = *param_2 + param_2[2];
      param_2[2] = 0;
      uVar16 = uVar13 & 0x200;
    }
  }
  pcVar21 = local_48;
  iVar11 = local_30 - local_1dc;
  if (0 < iVar11) {
    for (; 0x10 < iVar11; iVar11 = iVar11 + -0x10) {
      if (uVar16 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
            iVar23 = (int)*(short *)((int)param_2 + 0xe);
          }
          else {
            iVar23 = (int)*(short *)((int)param_2 + 0xe);
          }
        }
        else {
          iVar23 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898d084(iVar23,pcVar21,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar16 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar21,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar16 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar21,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar16 = uVar13 & 0x200;
      }
    }
    if (uVar16 == 0) {
      iVar23 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar23 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar23 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898d084(iVar23,pcVar21,iVar11,0);
      uVar13 = *(ushort *)(param_2 + 3);
      uVar16 = uVar13 & 0x200;
    }
    else if (iVar11 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar21,iVar11);
      *param_2 = *param_2 + iVar11;
      uVar13 = *(ushort *)(param_2 + 3);
      param_2[2] = param_2[2] - iVar11;
      uVar16 = uVar13 & 0x200;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar21,param_2[2]);
      uVar13 = *(ushort *)(param_2 + 3);
      *param_2 = *param_2 + param_2[2];
      param_2[2] = 0;
      uVar16 = uVar13 & 0x200;
    }
  }
  if (uVar16 == 0) {
    iVar11 = (int)*(short *)((int)param_2 + 0xe);
    if ((iVar11 == 0) && (uVar13 == 0)) {
      *(undefined2 *)((int)param_2 + 0xe) = 1;
      iVar11 = (int)*(short *)((int)param_2 + 0xe);
    }
    FUN_0898d084(iVar11,pcVar12,local_1dc,0);
  }
  else if ((int)local_1dc < param_2[2]) {
    FUN_0898c5f4(*param_2,pcVar12,local_1dc);
    *param_2 = *param_2 + local_1dc;
    param_2[2] = param_2[2] - local_1dc;
  }
  else {
    FUN_0898c5f4(*param_2,pcVar12,param_2[2]);
    iVar11 = param_2[2];
    param_2[2] = 0;
    *param_2 = *param_2 + iVar11;
  }
  if ((local_34 != 0) && (iVar11 = uVar27 - uVar24, 0 < iVar11)) {
    uVar13 = *(ushort *)(param_2 + 3);
    uVar16 = uVar13 & 0x200;
    for (; 0x10 < iVar11; iVar11 = iVar11 + -0x10) {
      if (uVar16 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
            iVar23 = (int)*(short *)((int)param_2 + 0xe);
          }
          else {
            iVar23 = (int)*(short *)((int)param_2 + 0xe);
          }
        }
        else {
          iVar23 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898d084(iVar23,pcVar22,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar16 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar22,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar16 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar22,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar16 = uVar13 & 0x200;
      }
    }
    if (uVar16 == 0) {
      iVar23 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar23 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar23 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898d084(iVar23,pcVar22,iVar11,0);
    }
    else if (iVar11 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar22,iVar11);
      *param_2 = *param_2 + iVar11;
      param_2[2] = param_2[2] - iVar11;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar22,param_2[2]);
      iVar11 = param_2[2];
      param_2[2] = 0;
      *param_2 = *param_2 + iVar11;
    }
  }
  if ((int)uVar24 < (int)uVar27) {
    uVar24 = uVar27;
  }
  local_2c = local_2c + uVar24;
  goto LAB_0898d360;
LAB_0898dd18:
  do {
    uVar24 = uVar19 & 0xf;
    pcVar22 = pcVar22 + -1;
    uVar19 = uVar19 >> 4;
    *pcVar22 = local_38[uVar24];
  } while (uVar19 != 0);
  goto LAB_0898dd34;
LAB_0898dc90:
  do {
    pcVar12 = pcVar22;
    bVar5 = (byte)uVar19;
    pcVar22 = pcVar12 + -1;
    uVar19 = uVar19 >> 3;
    *pcVar22 = (bVar5 & 7) + 0x30;
  } while (uVar19 != 0);
  if ((bVar4 != false) && (*pcVar22 != '0')) {
    pcVar22 = pcVar12 + -2;
    *pcVar22 = '0';
  }
  goto LAB_0898dd34;
switchD_0898d4dc_caseD_898d5f0:
  uVar27 = 0;
  do {
    iVar23 = uVar27 * 10 + iVar11;
    iVar11 = (int)*param_3;
    param_3 = param_3 + 1;
    uVar27 = iVar23 - 0x30;
  } while (iVar11 - 0x30U < 10);
  uVar19 = iVar11 - 0x20;
  bVar3 = uVar19 < 0x59;
  goto LAB_0898d4c4;
switchD_0898d4dc_caseD_898d4e4:
  pcVar18 = param_3 + 1;
  if (local_1e0[0] == '\0') {
    local_1e0[0] = ' ';
  }
  goto LAB_0898d4b4;
}

