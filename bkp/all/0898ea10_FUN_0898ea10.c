// FUN_0898ea10 @ 0898ea10 (size 4560)

/* WARNING: Removing unreachable block (ram,0x0898f140) */

int FUN_0898ea10(undefined4 param_1,int *param_2,char *param_3,uint *param_4)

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
  ushort uVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  char local_90 [2];
  short local_8e;
  uint local_8c;
  char local_88 [38];
  char local_62 [6];
  undefined4 local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  uint local_40;
  uint local_3c;
  char *local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  local_5c = 0;
  local_2c = 0;
  local_58 = s_0000000000000000_089ca880;
  local_44 = s_0000000000000000_089ca880 + 0x10;
  local_4c = "(null)";
  local_48 = "0123456789abcdef";
  local_50 = "0123456789ABCDEF";
  local_54 = "bug in vfprintf: bad base";
LAB_0898eaa0:
  pcVar19 = param_3;
  do {
    iVar11 = FUN_08991ea8(PTR_DAT_089ca7f4,&local_8e,pcVar19,DAT_089cace8,&local_5c);
    if (iVar11 < 1) {
      iVar20 = (int)pcVar19 - (int)param_3;
      goto LAB_0898eaf0;
    }
    pcVar19 = pcVar19 + iVar11;
  } while (local_8e != 0x25);
  pcVar19 = pcVar19 + -1;
  iVar20 = (int)pcVar19 - (int)param_3;
LAB_0898eaf0:
  if (iVar20 != 0) {
    if ((*(ushort *)(param_2 + 3) & 0x200) == 0) {
      iVar15 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar15 == 0) && (*(ushort *)(param_2 + 3) == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar15 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898e88c(iVar15,param_3,iVar20,0);
    }
    else if (iVar20 < param_2[2]) {
      FUN_0898c5f4(*param_2,param_3,iVar20);
      *param_2 = *param_2 + iVar20;
      param_2[2] = param_2[2] - iVar20;
    }
    else {
      FUN_0898c5f4(*param_2,param_3,param_2[2]);
      iVar15 = param_2[2];
      param_2[2] = 0;
      *param_2 = *param_2 + iVar15;
    }
    local_2c = iVar20 + local_2c;
  }
  pcVar12 = local_54;
  if (iVar11 < 1) {
    uVar13 = *(ushort *)(param_2 + 3);
  }
  else {
    if ((0 < param_2[2]) || ((*(ushort *)(param_2 + 3) & 0x200) == 0)) {
      local_30 = 0;
      uVar22 = 0;
      bVar10 = false;
      bVar6 = false;
      bVar9 = false;
      bVar8 = false;
      bVar3 = false;
      bVar7 = false;
      uVar23 = 0;
      uVar21 = 0xffffffff;
      local_90[0] = '\0';
      pcVar16 = pcVar19 + 2;
      pcVar19 = pcVar19 + 1;
      puVar24 = param_4;
LAB_0898ebf0:
      iVar11 = (int)*pcVar19;
      uVar17 = iVar11 - 0x20;
      bVar4 = uVar17 < 0x59;
      param_3 = pcVar16;
LAB_0898ec00:
      if (!bVar4) {
switchD_0898ec18_caseD_898f2a0:
        if (iVar11 == 0) {
          uVar13 = *(ushort *)(param_2 + 3);
          goto LAB_0898fb90;
        }
        local_88[0] = (char)iVar11;
        uVar13 = *(ushort *)(param_2 + 3);
        local_90[0] = '\0';
        local_8c = 1;
        local_34 = uVar22 & 4;
        uVar14 = uVar13 & 0x200;
        bVar3 = false;
        pcVar12 = local_88;
        param_4 = puVar24;
        local_40 = uVar22;
        goto LAB_0898f2d8;
      }
      pcVar19 = param_3;
      switch((&switchD_0898ec18::switchdataD_089aa108)[uVar17]) {
      case (undefined *)0x898ec20:
        goto switchD_0898ec18_caseD_898ec20;
      case (undefined *)0x898ec38:
        bVar9 = true;
        pcVar16 = param_3 + 1;
        goto LAB_0898ebf0;
      case (undefined *)0x898ec44:
        bVar6 = true;
        pcVar16 = param_3 + 1;
        goto LAB_0898ebf0;
      case (undefined *)0x898ec50:
        puVar25 = puVar24 + 1;
        uVar23 = *puVar24;
        pcVar16 = param_3 + 1;
        puVar24 = puVar25;
        if (-1 < (int)uVar23) goto LAB_0898ebf0;
        uVar23 = -uVar23;
        break;
      case (undefined *)0x898ec6c:
        puVar25 = puVar24;
        break;
      case (undefined *)0x898ec7c:
        local_90[0] = '+';
        pcVar16 = param_3 + 1;
        goto LAB_0898ebf0;
      case (undefined *)0x898ec8c:
        iVar11 = (int)*param_3;
        pcVar19 = param_3 + 1;
        if (iVar11 == 0x2a) {
          puVar25 = puVar24 + 1;
          uVar21 = *puVar24;
          pcVar16 = param_3 + 2;
          puVar24 = puVar25;
          if ((int)uVar21 < 0) {
            uVar21 = 0xffffffff;
          }
          goto LAB_0898ebf0;
        }
        uVar21 = 0;
        param_3 = pcVar19;
        while (iVar11 - 0x30U < 10) {
          cVar1 = *param_3;
          param_3 = param_3 + 1;
          uVar21 = (uVar21 * 10 + iVar11) - 0x30;
          iVar11 = (int)cVar1;
        }
        uVar17 = iVar11 - 0x20;
        bVar4 = uVar17 < 0x59;
        if ((int)uVar21 < 0) {
          uVar21 = 0xffffffff;
        }
        goto LAB_0898ec00;
      case (undefined *)0x898ed0c:
        uVar22 = uVar22 | 0x80;
        pcVar16 = param_3 + 1;
        goto LAB_0898ebf0;
      case (undefined *)0x898ed18:
        goto switchD_0898ec18_caseD_898ed18;
      case (undefined *)0x898ed58:
        bVar8 = true;
        pcVar16 = param_3 + 1;
        goto LAB_0898ebf0;
      case (undefined *)0x898ed64:
        if (*param_3 == 'l') {
          bVar7 = true;
          pcVar16 = param_3 + 2;
          pcVar19 = param_3 + 1;
        }
        else {
          bVar3 = true;
          pcVar16 = param_3 + 1;
        }
        goto LAB_0898ebf0;
      case (undefined *)0x898ed8c:
        bVar7 = true;
        pcVar16 = param_3 + 1;
        goto LAB_0898ebf0;
      case (undefined *)0x898ed98:
        param_4 = puVar24 + 1;
        pcVar12 = local_88;
        local_88[0] = (char)*puVar24;
        uVar13 = *(ushort *)(param_2 + 3);
        local_90[0] = '\0';
        local_8c = 1;
        local_34 = uVar22 & 4;
        uVar14 = uVar13 & 0x200;
        bVar3 = false;
        local_40 = uVar22;
        goto LAB_0898f2d8;
      case (undefined *)0x898edd8:
        bVar3 = true;
        goto LAB_0898edf0;
      case (undefined *)0x898ede8:
LAB_0898edf0:
        if (bVar7) {
          uVar17 = *puVar24;
        }
        else if (bVar3) {
          uVar17 = *puVar24;
        }
        else if (bVar8) {
          uVar17 = (uint)(short)*puVar24;
        }
        else {
          uVar17 = *puVar24;
        }
        uVar26 = 1;
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
          local_90[0] = '-';
        }
        uVar18 = uVar17 | uVar21;
LAB_0898f104:
        param_4 = puVar24 + 1;
        if (-1 < (int)uVar21) {
          uVar22 = uVar22 & 0xffffff7f;
        }
        local_34 = uVar22 & 4;
        pcVar19 = local_62 + 2;
        local_40 = uVar22;
        local_30 = uVar21;
        if (uVar18 == 0) goto LAB_0898f23c;
        if (uVar26 == 0) goto LAB_0898f18c;
        if (uVar26 < 2) goto joined_r0x0898f1d0;
        if (uVar26 < 3) goto LAB_0898f220;
        local_8c = FUN_0898c708(local_54);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar14 = uVar13 & 0x200;
        bVar3 = (int)local_8c < (int)uVar21;
        goto LAB_0898f2d8;
      case (undefined *)0x898ee5c:
        param_4 = puVar24 + 1;
        if (bVar7) {
          *(int *)*puVar24 = local_2c;
        }
        else if (bVar3) {
          *(int *)*puVar24 = local_2c;
        }
        else if (bVar8) {
          *(short *)*puVar24 = (short)local_2c;
        }
        else {
          *(int *)*puVar24 = local_2c;
        }
        goto LAB_0898eaa0;
      case (undefined *)0x898eecc:
        bVar3 = true;
        goto LAB_0898eee4;
      case (undefined *)0x898eedc:
LAB_0898eee4:
        if (bVar7) {
          uVar17 = *puVar24;
        }
        else if (bVar3) {
          uVar17 = *puVar24;
        }
        else if (bVar8) {
          uVar17 = *puVar24 & 0xffff;
        }
        else {
          uVar17 = *puVar24;
        }
        uVar26 = 0;
        uVar18 = uVar17 | uVar21;
LAB_0898f100:
        local_90[0] = '\0';
        goto LAB_0898f104;
      case (undefined *)0x898ef34:
        uVar17 = *puVar24;
        uVar26 = 2;
        bVar10 = true;
        local_38 = local_48;
        iVar11 = 0x78;
        uVar18 = uVar17 | uVar21;
        goto LAB_0898f100;
      case (undefined *)0x898ef58:
        param_4 = puVar24 + 1;
        local_34 = uVar22 & 4;
        pcVar12 = (char *)*puVar24;
        if ((char *)*puVar24 == (char *)0x0) {
          pcVar12 = local_4c;
        }
        if ((int)uVar21 < 0) {
          local_40 = uVar22;
          local_8c = FUN_0898c708(pcVar12);
          uVar13 = *(ushort *)(param_2 + 3);
          uVar14 = uVar13 & 0x200;
        }
        else {
          local_40 = uVar22;
          iVar20 = FUN_089924ac(pcVar12,0,uVar21);
          uVar13 = *(ushort *)(param_2 + 3);
          uVar14 = uVar13 & 0x200;
          local_8c = uVar21;
          if ((iVar20 != 0) &&
             (local_8c = iVar20 - (int)pcVar12, (int)uVar21 < iVar20 - (int)pcVar12)) {
            local_8c = uVar21;
          }
        }
        local_90[0] = '\0';
        bVar3 = (int)local_8c < 0;
        goto LAB_0898f2d8;
      case (undefined *)0x898eff8:
        bVar3 = true;
        goto LAB_0898f018;
      case (undefined *)0x898f00c:
LAB_0898f018:
        if (bVar7) {
          uVar17 = *puVar24;
        }
        else if (bVar3) {
          uVar17 = *puVar24;
        }
        else if (bVar8) {
          uVar17 = *puVar24 & 0xffff;
        }
        else {
          uVar17 = *puVar24;
        }
        uVar26 = 1;
        uVar18 = uVar17 | uVar21;
        goto LAB_0898f100;
      case (undefined *)0x898f06c:
        local_38 = local_50;
        goto LAB_0898f090;
      case (undefined *)0x898f080:
        local_38 = local_48;
LAB_0898f090:
        if (bVar7) {
          uVar17 = *puVar24;
        }
        else if (bVar3) {
          uVar17 = *puVar24;
        }
        else if (bVar8) {
          uVar17 = *puVar24 & 0xffff;
        }
        else {
          uVar17 = *puVar24;
        }
        uVar26 = 2;
        uVar18 = uVar17 | uVar21;
        if ((bVar9) && (uVar17 != 0)) {
          bVar10 = true;
        }
        goto LAB_0898f100;
      case (undefined *)0x898f2a0:
        goto switchD_0898ec18_caseD_898f2a0;
      }
      pcVar16 = param_3 + 1;
      uVar22 = uVar22 | 4;
      puVar24 = puVar25;
      goto LAB_0898ebf0;
    }
    uVar13 = *(ushort *)(param_2 + 3);
  }
LAB_0898fb90:
  if ((uVar13 & 0x200) == 0) {
    FUN_0898e88c((int)*(short *)((int)param_2 + 0xe),0,0,1);
  }
  return local_2c;
joined_r0x0898f1d0:
  for (; 9 < uVar17; uVar17 = uVar17 / 10) {
    pcVar19 = pcVar19 + -1;
    *pcVar19 = (char)(uVar17 % 10) + '0';
  }
  pcVar19 = pcVar19 + -1;
  *pcVar19 = (char)uVar17 + '0';
  goto LAB_0898f23c;
LAB_0898f220:
  do {
    uVar22 = uVar17 & 0xf;
    pcVar19 = pcVar19 + -1;
    uVar17 = uVar17 >> 4;
    *pcVar19 = local_38[uVar22];
  } while (uVar17 != 0);
  goto LAB_0898f23c;
LAB_0898f18c:
  do {
    pcVar12 = pcVar19;
    bVar5 = (byte)uVar17;
    pcVar19 = pcVar12 + -1;
    uVar17 = uVar17 >> 3;
    *pcVar19 = (bVar5 & 7) + 0x30;
  } while (uVar17 != 0);
  if ((bVar9) && (*pcVar19 != '0')) {
    pcVar19 = pcVar12 + -2;
    *pcVar19 = '0';
  }
LAB_0898f23c:
  if ((uVar26 == 1) && (bVar6)) {
    pcVar12 = (char *)FUN_0898e6bc(local_88,pcVar19,local_62 + 2,&local_8c);
    uVar13 = *(ushort *)(param_2 + 3);
    uVar14 = uVar13 & 0x200;
    bVar3 = (int)local_8c < (int)uVar21;
  }
  else {
    local_8c = (int)(local_62 + 2) - (int)pcVar19;
    uVar13 = *(ushort *)(param_2 + 3);
    uVar14 = uVar13 & 0x200;
    bVar3 = (int)local_8c < (int)uVar21;
    pcVar12 = pcVar19;
  }
LAB_0898f2d8:
  local_3c = local_30;
  if (!bVar3) {
    local_3c = local_8c;
  }
  if (local_90[0] == '\0') {
    if (bVar10) {
      local_3c = local_3c + 2;
    }
  }
  else {
    local_3c = local_3c + 1;
  }
  if ((local_40 == 0) && (iVar20 = uVar23 - local_3c, 0 < iVar20)) {
    for (; 0x10 < iVar20; iVar20 = iVar20 + -0x10) {
      if (uVar14 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
          }
          sVar2 = *(short *)((int)param_2 + 0xe);
        }
        else {
          sVar2 = *(short *)((int)param_2 + 0xe);
        }
        FUN_0898e88c((int)sVar2,local_58,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar14 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,local_58,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar14 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,local_58,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar14 = uVar13 & 0x200;
      }
    }
    if (uVar14 == 0) {
      iVar15 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar15 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar15 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898e88c(iVar15,local_58,iVar20,0);
      uVar13 = *(ushort *)(param_2 + 3);
      uVar14 = uVar13 & 0x200;
    }
    else if (iVar20 < param_2[2]) {
      FUN_0898c5f4(*param_2,local_58,iVar20);
      *param_2 = *param_2 + iVar20;
      uVar13 = *(ushort *)(param_2 + 3);
      param_2[2] = param_2[2] - iVar20;
      uVar14 = uVar13 & 0x200;
    }
    else {
      FUN_0898c5f4(*param_2,local_58);
      uVar13 = *(ushort *)(param_2 + 3);
      *param_2 = *param_2 + param_2[2];
      param_2[2] = 0;
      uVar14 = uVar13 & 0x200;
    }
  }
  pcVar19 = local_44;
  if (local_90[0] == '\0') {
    if (bVar10) {
      local_62[2] = 0x30;
      local_62[3] = (char)iVar11;
      if (uVar14 == 0) {
        iVar11 = (int)*(short *)((int)param_2 + 0xe);
        if ((iVar11 == 0) && (uVar13 == 0)) {
          *(undefined2 *)((int)param_2 + 0xe) = 1;
          iVar11 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898e88c(iVar11,local_62 + 2,2,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar14 = uVar13 & 0x200;
      }
      else if (param_2[2] < 3) {
        FUN_0898c5f4(*param_2,local_62 + 2);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar14 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,local_62 + 2,2);
        *param_2 = *param_2 + 2;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -2;
        uVar14 = uVar13 & 0x200;
      }
    }
  }
  else if (uVar14 == 0) {
    iVar11 = (int)*(short *)((int)param_2 + 0xe);
    if ((iVar11 == 0) && (uVar13 == 0)) {
      *(undefined2 *)((int)param_2 + 0xe) = 1;
      iVar11 = (int)*(short *)((int)param_2 + 0xe);
    }
    FUN_0898e88c(iVar11,local_90,1,0);
    uVar13 = *(ushort *)(param_2 + 3);
    uVar14 = uVar13 & 0x200;
  }
  else if (param_2[2] < 2) {
    FUN_0898c5f4(*param_2,local_90);
    uVar13 = *(ushort *)(param_2 + 3);
    *param_2 = *param_2 + param_2[2];
    param_2[2] = 0;
    uVar14 = uVar13 & 0x200;
  }
  else {
    FUN_0898c5f4(*param_2,local_90,1);
    *param_2 = *param_2 + 1;
    uVar13 = *(ushort *)(param_2 + 3);
    param_2[2] = param_2[2] + -1;
    uVar14 = uVar13 & 0x200;
  }
  if ((local_40 == 0x80) && (iVar11 = uVar23 - local_3c, 0 < iVar11)) {
    for (; 0x10 < iVar11; iVar11 = iVar11 + -0x10) {
      if (uVar14 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
            iVar20 = (int)*(short *)((int)param_2 + 0xe);
          }
          else {
            iVar20 = (int)*(short *)((int)param_2 + 0xe);
          }
        }
        else {
          iVar20 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898e88c(iVar20,pcVar19,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar14 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar19,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar14 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar19,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar14 = uVar13 & 0x200;
      }
    }
    if (uVar14 == 0) {
      iVar20 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar20 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar20 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898e88c(iVar20,pcVar19,iVar11,0);
      uVar13 = *(ushort *)(param_2 + 3);
      uVar14 = uVar13 & 0x200;
    }
    else if (iVar11 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar19,iVar11);
      *param_2 = *param_2 + iVar11;
      uVar13 = *(ushort *)(param_2 + 3);
      param_2[2] = param_2[2] - iVar11;
      uVar14 = uVar13 & 0x200;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar19);
      uVar13 = *(ushort *)(param_2 + 3);
      *param_2 = *param_2 + param_2[2];
      param_2[2] = 0;
      uVar14 = uVar13 & 0x200;
    }
  }
  iVar11 = local_30 - local_8c;
  if (0 < iVar11) {
    for (; 0x10 < iVar11; iVar11 = iVar11 + -0x10) {
      if (uVar14 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
            iVar20 = (int)*(short *)((int)param_2 + 0xe);
          }
          else {
            iVar20 = (int)*(short *)((int)param_2 + 0xe);
          }
        }
        else {
          iVar20 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898e88c(iVar20,pcVar19,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar14 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar19,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar14 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar19,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar14 = uVar13 & 0x200;
      }
    }
    if (uVar14 == 0) {
      iVar20 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar20 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar20 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898e88c(iVar20,pcVar19,iVar11,0);
      uVar13 = *(ushort *)(param_2 + 3);
      uVar14 = uVar13 & 0x200;
    }
    else if (iVar11 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar19,iVar11);
      *param_2 = *param_2 + iVar11;
      uVar13 = *(ushort *)(param_2 + 3);
      param_2[2] = param_2[2] - iVar11;
      uVar14 = uVar13 & 0x200;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar19);
      uVar13 = *(ushort *)(param_2 + 3);
      *param_2 = *param_2 + param_2[2];
      param_2[2] = 0;
      uVar14 = uVar13 & 0x200;
    }
  }
  if (uVar14 == 0) {
    iVar11 = (int)*(short *)((int)param_2 + 0xe);
    if ((iVar11 == 0) && (uVar13 == 0)) {
      *(undefined2 *)((int)param_2 + 0xe) = 1;
      iVar11 = (int)*(short *)((int)param_2 + 0xe);
    }
    FUN_0898e88c(iVar11,pcVar12,local_8c,0);
  }
  else if ((int)local_8c < param_2[2]) {
    FUN_0898c5f4(*param_2,pcVar12,local_8c);
    *param_2 = *param_2 + local_8c;
    param_2[2] = param_2[2] - local_8c;
  }
  else {
    FUN_0898c5f4(*param_2,pcVar12,param_2[2]);
    iVar11 = param_2[2];
    param_2[2] = 0;
    *param_2 = *param_2 + iVar11;
  }
  pcVar19 = local_58;
  if ((local_34 != 0) && (iVar11 = uVar23 - local_3c, 0 < iVar11)) {
    uVar13 = *(ushort *)(param_2 + 3);
    uVar14 = uVar13 & 0x200;
    for (; 0x10 < iVar11; iVar11 = iVar11 + -0x10) {
      if (uVar14 == 0) {
        if (*(short *)((int)param_2 + 0xe) == 0) {
          if (uVar13 == 0) {
            *(undefined2 *)((int)param_2 + 0xe) = 1;
            iVar20 = (int)*(short *)((int)param_2 + 0xe);
          }
          else {
            iVar20 = (int)*(short *)((int)param_2 + 0xe);
          }
        }
        else {
          iVar20 = (int)*(short *)((int)param_2 + 0xe);
        }
        FUN_0898e88c(iVar20,pcVar19,0x10,0);
        uVar13 = *(ushort *)(param_2 + 3);
        uVar14 = uVar13 & 0x200;
      }
      else if (param_2[2] < 0x11) {
        FUN_0898c5f4(*param_2,pcVar19,param_2[2]);
        uVar13 = *(ushort *)(param_2 + 3);
        *param_2 = *param_2 + param_2[2];
        param_2[2] = 0;
        uVar14 = uVar13 & 0x200;
      }
      else {
        FUN_0898c5f4(*param_2,pcVar19,0x10);
        *param_2 = *param_2 + 0x10;
        uVar13 = *(ushort *)(param_2 + 3);
        param_2[2] = param_2[2] + -0x10;
        uVar14 = uVar13 & 0x200;
      }
    }
    if (uVar14 == 0) {
      iVar20 = (int)*(short *)((int)param_2 + 0xe);
      if ((iVar20 == 0) && (uVar13 == 0)) {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
        iVar20 = (int)*(short *)((int)param_2 + 0xe);
      }
      FUN_0898e88c(iVar20,pcVar19,iVar11,0);
    }
    else if (iVar11 < param_2[2]) {
      FUN_0898c5f4(*param_2,pcVar19,iVar11);
      *param_2 = *param_2 + iVar11;
      param_2[2] = param_2[2] - iVar11;
    }
    else {
      FUN_0898c5f4(*param_2,pcVar19,param_2[2]);
      iVar11 = param_2[2];
      param_2[2] = 0;
      *param_2 = *param_2 + iVar11;
    }
  }
  uVar21 = local_3c;
  if ((int)local_3c < (int)uVar23) {
    uVar21 = uVar23;
  }
  local_2c = local_2c + uVar21;
  goto LAB_0898eaa0;
switchD_0898ec18_caseD_898ed18:
  uVar23 = 0;
  do {
    iVar20 = uVar23 * 10 + iVar11;
    iVar11 = (int)*param_3;
    param_3 = param_3 + 1;
    uVar23 = iVar20 - 0x30;
  } while (iVar11 - 0x30U < 10);
  uVar17 = iVar11 - 0x20;
  bVar4 = uVar17 < 0x59;
  goto LAB_0898ec00;
switchD_0898ec18_caseD_898ec20:
  pcVar16 = param_3 + 1;
  if (local_90[0] == '\0') {
    local_90[0] = ' ';
  }
  goto LAB_0898ebf0;
}

