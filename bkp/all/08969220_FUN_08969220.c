// FUN_08969220 @ 08969220 (size 3600)

int FUN_08969220(int param_1,float *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  float fVar10;
  ushort uVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  undefined4 uVar25;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  float *local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  float local_44;
  uint local_40;
  
  if (param_2[0x151] == 0.0) {
    return 0x10;
  }
  iVar23 = *(int *)(param_1 + 0x38);
  fVar18 = param_2[0x155];
  fVar13 = param_2[0x156];
  local_48 = param_2[0x158];
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  fVar24 = (float)(int)local_48;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  *(float **)(param_1 + 0x1e8) = param_2;
  *(float *)(param_1 + 0x1ec) = local_48;
  uVar19 = (uint)fVar18 & 0x80;
  if ((int)local_48 < 0) {
    fVar24 = fVar24 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x1f0) = fVar24 * 0.00390625;
  uVar20 = (uint)(uVar19 != 0);
  local_44 = fVar18;
  local_60 = param_2;
  local_54 = param_3;
  if (*(char *)(param_2 + 0x157) < 0) {
    param_2[8] = 0.0;
    param_2[9] = 0.0;
    param_2[10] = 0.0;
    param_2[0xb] = 0.0;
    uVar9 = (uint)*(byte *)((int)param_2 + 0x55e);
    goto LAB_08969558;
  }
  local_64 = param_1;
  local_40 = uVar19;
  FUN_08967f4c(param_1,&local_90,(int)*(char *)(param_2 + 0x157),uVar20);
  if (((uint)fVar18 & 0x20000) != 0) {
    local_60[8] = 0.0;
    local_60[9] = 0.0;
    local_60[10] = 0.0;
    local_60[0xb] = 0.0;
    uVar9 = (uint)*(byte *)((int)local_60 + 0x55e);
    local_44 = (float)((uint)fVar18 & 0xfffdffff);
    goto LAB_08969558;
  }
  local_80 = local_60[4];
  local_7c = local_60[5];
  local_78 = local_60[6];
  local_60[4] = local_90;
  local_74 = local_60[7];
  local_60[5] = local_8c;
  local_60[6] = local_88;
  local_60[7] = local_84;
  local_60[7] = 0.0;
  uVar9 = (uint)*(byte *)((int)local_60 + 0x55e);
  if (uVar19 == 0) {
    if (fVar13 == 5.60519e-45) {
      local_90 = local_90 + *local_60;
      local_8c = local_8c + local_60[1];
      local_88 = local_88 + local_60[2];
      goto LAB_089694b0;
    }
    fVar13 = local_90 - local_80;
  }
  else if (fVar13 == 1.12104e-44) {
    local_80 = local_80 + *local_60;
    local_7c = local_7c + local_60[1];
    local_78 = local_78 + local_60[2];
LAB_089694b0:
    fVar13 = local_90 - local_80;
  }
  else {
    fVar13 = local_90 - local_80;
  }
  local_60[0xb] = 0.0;
  local_60[8] = fVar13;
  local_60[9] = local_8c - local_7c;
  local_60[10] = local_88 - local_78;
  if (((uint)fVar18 & 0x100000) != 0) {
    fVar13 = *(float *)(param_1 + 0x60);
    local_60[8] = local_60[8] * fVar13;
    local_60[9] = local_60[9] * fVar13;
    local_60[10] = local_60[10] * fVar13;
    local_60[0xb] = local_60[0xb] * fVar13;
  }
  if (((uint)fVar18 & 0x200000) != 0) {
    local_60[10] = local_60[10] * *(float *)(param_1 + 0x60);
  }
LAB_08969558:
  local_40 = (uint)fVar18 & 0x80;
  local_64 = param_1;
  if (uVar9 != 0) {
    local_4c = (uint)local_44 & 5;
    local_50 = (uint)local_44 & 4;
    local_58 = uVar20 | 2;
    iVar5 = 0;
    local_5c = uVar20;
    do {
      uVar19 = local_5c;
      iVar15 = local_64;
      iVar16 = iVar5 + 1;
      uVar20 = (uint)*(byte *)((int)local_60[0x153] + iVar5);
      bVar1 = *(byte *)((int)local_60[0x152] + iVar5);
      if (((bVar1 & 1) == 0) && (uVar20 < *(ushort *)(iVar23 + 0x6a))) {
        if ((bVar1 & 8) == 0) {
          cVar2 = *(char *)(*(int *)(iVar23 + 0x70) + uVar20);
          iVar22 = *(int *)(iVar23 + 0x80) + uVar20 * 0xe0;
          uVar11 = *(ushort *)(iVar22 + 0xc6);
          iVar7 = iVar23;
          uVar21 = uVar20;
        }
        else {
          iVar7 = *(int *)(local_64 + 0x3c);
          if (iVar7 == 0) goto LAB_08969d80;
          cVar2 = *(char *)(*(int *)(iVar7 + 0x70) + uVar20);
          iVar22 = *(int *)(iVar7 + 0x80) + uVar20 * 0xe0;
          uVar11 = *(ushort *)(iVar22 + 0xc6);
          uVar21 = *(byte *)(local_64 + 0xbd) + uVar20 & 0xff;
        }
        if ((uVar11 & 0x10) != 0) goto LAB_08969d80;
        if (local_4c != 0) {
          uVar4 = uVar11 & 2;
          if (local_50 != 0) {
            uVar4 = uVar11 & 4;
          }
          if (uVar4 == 0) goto LAB_08969d80;
        }
        iVar17 = iVar16;
        if ((bVar1 & 2) != 0) {
          FUN_08967f4c(local_64,iVar22 + 200,iVar5,local_5c);
          if (cVar2 == '\a') {
            iVar5 = *(int *)(iVar7 + 0x80) + (uint)*(byte *)(*(int *)(iVar7 + 0x6c) + uVar20) * 0xe0
            ;
            *(float *)(iVar22 + 200) = *(float *)(iVar22 + 200) + *(float *)(iVar5 + 200);
            *(float *)(iVar22 + 0xcc) = *(float *)(iVar22 + 0xcc) + *(float *)(iVar5 + 0xcc);
            *(float *)(iVar22 + 0xd0) = *(float *)(iVar22 + 0xd0) + *(float *)(iVar5 + 0xd0);
          }
          iVar15 = local_54 + uVar21 * 0x40;
          FUN_08927f60(iVar15,iVar22 + 200);
          iVar5 = uVar20 * 0x10;
          *(undefined4 *)(iVar15 + 0x30) = *(undefined4 *)(*(int *)(iVar7 + 0x74) + iVar5);
          *(undefined4 *)(iVar15 + 0x34) = *(undefined4 *)(*(int *)(iVar7 + 0x74) + iVar5 + 4);
          uVar25 = *(undefined4 *)(*(int *)(iVar7 + 0x74) + iVar5 + 8);
          *(undefined4 *)(iVar15 + 0x3c) = 0x3f800000;
          *(undefined4 *)(iVar15 + 0x38) = uVar25;
          goto switchD_08969810_default;
        }
        if ((bVar1 & 0x10) == 0) {
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 0x20) != 0) {
              FUN_08967f4c(local_64,&local_70,iVar5,local_5c);
              pfVar14 = (float *)(local_54 + uVar21 * 0x40);
              if ((*(ushort *)(iVar22 + 0xc6) & 8) == 0) {
                FUN_089267d8(pfVar14);
                iVar5 = uVar21 * 0x10;
                pfVar14[0xc] = *(float *)(*(int *)(iVar7 + 0x74) + iVar5);
                pfVar14[0xd] = *(float *)(*(int *)(iVar7 + 0x74) + iVar5 + 4);
                fVar13 = *(float *)(*(int *)(iVar7 + 0x74) + iVar5 + 8);
                pfVar14[0xf] = 1.0;
                pfVar14[0xe] = fVar13;
              }
              FUN_089260d0(pfVar14,pfVar14);
              FUN_089260d0(pfVar14 + 4,pfVar14 + 4);
              FUN_089260d0(pfVar14 + 8,pfVar14 + 8);
              *pfVar14 = *pfVar14 * local_70;
              pfVar14[1] = pfVar14[1] * local_70;
              pfVar14[2] = pfVar14[2] * local_70;
              pfVar14[3] = pfVar14[3] * local_70;
              pfVar14[4] = pfVar14[4] * local_6c;
              pfVar14[5] = pfVar14[5] * local_6c;
              pfVar14[6] = pfVar14[6] * local_6c;
              pfVar14[7] = pfVar14[7] * local_6c;
              pfVar14[8] = pfVar14[8] * local_68;
              pfVar14[9] = pfVar14[9] * local_68;
              pfVar14[10] = pfVar14[10] * local_68;
              pfVar14[0xb] = pfVar14[0xb] * local_68;
            }
          }
          else {
            iVar16 = local_54 + uVar21 * 0x40;
            if ((uVar11 & 8) == 0) {
              FUN_089267d8(iVar16,iVar16 + 0x30);
            }
            FUN_08967f4c(iVar15,iVar16 + 0x30,iVar5,uVar19);
            *(undefined4 *)(iVar16 + 0x3c) = 0x3f800000;
          }
          goto switchD_08969810_default;
        }
        iVar7 = FUN_08966d08(local_64,local_60,(int)(char)uVar21);
        uVar19 = local_5c;
        iVar15 = local_64;
        if (iVar7 == 0) {
          uVar9 = (uint)*(byte *)((int)local_60 + 0x55e);
          iVar5 = iVar16;
          do {
            iVar16 = iVar5 + 1;
            if (*(char *)(*(int *)(iVar23 + 0x70) + (uint)*(byte *)((int)local_60[0x153] + iVar5))
                != '\x01') break;
            bVar3 = iVar5 < (int)uVar9;
            iVar5 = iVar16;
          } while (bVar3);
          goto LAB_08969d80;
        }
        FUN_08967f4c(local_64,iVar7,iVar5,local_5c);
        uVar9 = local_58;
        uVar20 = local_5c;
        iVar17 = iVar5 + 2;
        switch(cVar2) {
        case '\x03':
        case '\x04':
        case '\x11':
        case '\x12':
          FUN_08967f4c(iVar15,iVar7 + 0x30,iVar16,uVar19);
          FUN_08967f4c(iVar15,iVar7 + 0x10,iVar17,uVar9);
          *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) - local_60[4];
          *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) - local_60[5];
          *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - local_60[6];
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - local_60[7];
          FUN_08967f4c(iVar15,iVar7 + 0x20,iVar5 + 3,uVar19);
          *(uint *)(iVar7 + 0xe0) = *(uint *)(iVar7 + 0xe0) | 1;
          iVar15 = uVar21 * 0xe0;
          iVar16 = *(int *)(iVar23 + 0x80) + iVar15;
          *(ushort *)(iVar16 + 0x1a6) = *(ushort *)(iVar16 + 0x1a6) | 8;
          iVar16 = *(int *)(iVar23 + 0x80) + iVar15;
          *(ushort *)(iVar16 + 0x286) = *(ushort *)(iVar16 + 0x286) | 8;
          iVar17 = iVar5 + 4;
          iVar15 = *(int *)(iVar23 + 0x80) + iVar15;
          *(ushort *)(iVar15 + 0x366) = *(ushort *)(iVar15 + 0x366) | 8;
          break;
        case '\x05':
        case '\x06':
          if (*(byte *)((int)local_60[0x153] + iVar16) == uVar21) {
            FUN_08967f4c(iVar15,iVar7 + 0x30,iVar16,local_5c);
            iVar16 = iVar17;
            iVar17 = iVar5 + 3;
          }
          else {
            *(undefined4 *)(iVar7 + 0x30) = 0;
            *(undefined4 *)(iVar7 + 0x34) = 0;
            *(undefined4 *)(iVar7 + 0x38) = 0;
            *(undefined4 *)(iVar7 + 0x3c) = 0x3f800000;
          }
          FUN_08967f4c(iVar15,iVar7 + 0x20,iVar16,uVar20);
          FUN_08967f4c(iVar15,iVar7 + 0x10,iVar17,uVar20);
          *(uint *)(iVar7 + 0xe0) = *(uint *)(iVar7 + 0xe0) | 1;
          iVar5 = *(int *)(iVar23 + 0x80) + uVar21 * 0xe0;
          *(ushort *)(iVar5 + 0x1a6) = *(ushort *)(iVar5 + 0x1a6) | 8;
          iVar17 = iVar17 + 1;
          iVar5 = *(int *)(iVar23 + 0x80) + uVar21 * 0xe0;
          *(ushort *)(iVar5 + 0x286) = *(ushort *)(iVar5 + 0x286) | 8;
          break;
        case '\t':
        case '\n':
        case '\x0f':
        case '\x10':
          FUN_08967f4c(iVar15,iVar7 + 0x20,iVar16,uVar19);
          FUN_08967f4c(iVar15,iVar7 + 0x10,iVar17,uVar9);
          *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) - local_60[4];
          *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) - local_60[5];
          iVar17 = iVar5 + 3;
          *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - local_60[6];
          fVar13 = local_60[7];
          *(uint *)(iVar7 + 0xe0) = *(uint *)(iVar7 + 0xe0) | 1;
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - fVar13;
          iVar5 = *(int *)(iVar23 + 0x80) + uVar21 * 0xe0;
          *(ushort *)(iVar5 + 0x1a6) = *(ushort *)(iVar5 + 0x1a6) | 8;
          iVar5 = *(int *)(iVar23 + 0x80) + uVar21 * 0xe0;
          *(ushort *)(iVar5 + 0x286) = *(ushort *)(iVar5 + 0x286) | 8;
          break;
        case '\v':
        case '\f':
          FUN_08967f4c(iVar15,iVar7 + 0x10,iVar16,local_58);
          *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) - local_60[4];
          *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) - local_60[5];
          *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - local_60[6];
          fVar13 = local_60[7];
          *(uint *)(iVar7 + 0xe0) = *(uint *)(iVar7 + 0xe0) | 1;
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - fVar13;
          iVar5 = *(int *)(iVar23 + 0x80) + uVar21 * 0xe0;
          *(ushort *)(iVar5 + 0x1a6) = *(ushort *)(iVar5 + 0x1a6) | 8;
          iVar5 = *(int *)(iVar23 + 0x80) + uVar21 * 0xe0;
          *(ushort *)(iVar5 + 0x286) = *(ushort *)(iVar5 + 0x286) | 8;
        case '\a':
        case '\b':
          uVar11 = *(ushort *)(iVar22 + 0xc6);
          iVar16 = iVar17;
          goto LAB_08969d68;
        case '\r':
        case '\x0e':
          if (*(byte *)((int)local_60[0x153] + iVar16) == uVar21) {
            FUN_08967f4c(iVar15,iVar7 + 0x30,iVar16,local_5c);
            iVar16 = iVar17;
            iVar17 = iVar5 + 3;
          }
          else {
            *(undefined4 *)(iVar7 + 0x30) = 0;
            *(undefined4 *)(iVar7 + 0x34) = 0;
            *(undefined4 *)(iVar7 + 0x38) = 0;
            *(undefined4 *)(iVar7 + 0x3c) = 0x3f800000;
          }
          FUN_08967f4c(iVar15,iVar7 + 0x20,iVar16,uVar20);
          FUN_08967f4c(iVar15,iVar7 + 0x10,iVar17,uVar20);
          *(uint *)(iVar7 + 0xe0) = *(uint *)(iVar7 + 0xe0) | 1;
          iVar5 = uVar21 * 0xe0;
          iVar15 = *(int *)(iVar23 + 0x80) + iVar5;
          *(ushort *)(iVar15 + 0x1a6) = *(ushort *)(iVar15 + 0x1a6) | 8;
          iVar15 = *(int *)(iVar23 + 0x80) + iVar5;
          *(ushort *)(iVar15 + 0x286) = *(ushort *)(iVar15 + 0x286) | 8;
          iVar17 = iVar17 + 1;
          iVar5 = *(int *)(iVar23 + 0x80) + iVar5;
          *(ushort *)(iVar5 + 0x366) = *(ushort *)(iVar5 + 0x366) | 8;
        }
switchD_08969810_default:
        uVar11 = *(ushort *)(iVar22 + 0xc6);
        iVar16 = iVar17;
LAB_08969d68:
        *(ushort *)(iVar22 + 0xc6) = uVar11 | 8;
        uVar9 = (uint)*(byte *)((int)local_60 + 0x55e);
      }
LAB_08969d80:
      iVar5 = iVar16;
    } while (iVar16 < (int)uVar9);
  }
  iVar23 = local_64;
  if ((*(uint *)(local_64 + 0x34) & 0x800) == 0) {
    pcVar8 = *(code **)(local_64 + 0x6c);
  }
  else {
    iVar5 = *(int *)(*(int *)(local_64 + 0x3c) + 0x80) + (uint)*(byte *)(local_64 + 0x5f) * 0xe0;
    uVar11 = *(ushort *)(iVar5 + 0xc6);
    if ((uVar11 & 8) == 0) {
      *(ushort *)(iVar5 + 0xc6) = uVar11 | 8;
      FUN_08965108(local_64,local_54 + (uint)*(byte *)(local_64 + 0xbd) * 0x40 +
                            (uint)*(byte *)(local_64 + 0x5f) * 0x40);
    }
    pcVar8 = *(code **)(iVar23 + 0x6c);
  }
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(local_54,*(undefined4 *)(iVar23 + 0x78));
  }
  fVar18 = local_60[0x159];
  fVar13 = local_60[0x15a];
  fVar24 = (float)((int)fVar18 + 0x100);
  iVar5 = 0;
  fVar12 = local_60[0x154];
  if (local_40 == 0) {
    fVar6 = (float)((int)fVar13 + (int)local_48);
    if ((uint)fVar6 < (uint)fVar24) {
      if ((uint)((int)fVar18 - (int)fVar13) < (uint)fVar6) {
        iVar5 = 1;
      }
    }
    else {
      fVar6 = (float)((int)fVar6 - (int)fVar24);
      iVar5 = 4;
    }
    if ((iVar5 != 0) && (((uint)local_44 & 0x40000) != 0)) {
      local_60[0x15a] = 0.0;
      fVar6 = fVar18;
    }
  }
  else {
    if ((uint)local_48 < (uint)fVar13) {
      iVar5 = 8;
      fVar6 = (float)(((int)local_48 + (int)fVar24) - (int)fVar13);
    }
    else {
      fVar6 = (float)((int)local_48 - (int)fVar13);
      if ((uint)fVar6 < (uint)fVar13) {
        iVar5 = 2;
      }
    }
    if ((iVar5 != 0) && (((uint)local_44 & 0x40000) != 0)) {
      local_60[0x15a] = 0.0;
      fVar6 = 0.0;
    }
  }
  fVar13 = (float)((uint)local_60[0x15c] & 0xffff);
  fVar10 = (float)((uint)fVar6 >> 8);
  *(undefined2 *)(local_60 + 0x160) = *(undefined2 *)(local_60 + 0x15f);
  local_60[0x15c] = fVar10;
  uVar11 = 0;
  if (fVar10 == fVar13) {
    uVar11 = *(ushort *)((int)fVar12 + (int)fVar10 * 2) & ~*(ushort *)(iVar23 + 0xa8);
  }
  else {
    uVar19 = (uint)fVar18 >> 8 & 0xffff;
    if (local_40 == 0) {
      uVar20 = (int)fVar13 + 1;
      if (uVar19 < uVar20) {
        uVar20 = 0;
      }
      if ((uint)fVar6 < (uint)local_48) {
        iVar23 = ((uint)((int)fVar6 + (int)fVar24) >> 8) - ((uint)local_48 >> 8);
      }
      else {
        iVar23 = (int)fVar10 - ((uint)local_48 >> 8);
      }
      do {
        iVar15 = uVar20 * 2;
        if (iVar23 == 0) break;
        uVar20 = uVar20 + 1;
        uVar11 = uVar11 | *(ushort *)((int)fVar12 + iVar15);
        if ((int)uVar19 < (int)uVar20) {
          uVar20 = 0;
        }
        iVar23 = iVar23 + -1;
      } while (iVar23 != 0);
    }
    else {
      uVar20 = (int)fVar13 - 1U;
      if ((int)((int)fVar13 - 1U) < 0) {
        uVar20 = uVar19;
      }
      if ((uint)local_48 < (uint)fVar6) {
        iVar23 = ((uint)((int)fVar24 + (int)local_48) >> 8) - (int)fVar10;
      }
      else {
        iVar23 = ((uint)local_48 >> 8) - (int)fVar10;
      }
      do {
        uVar9 = uVar20 - 1;
        uVar11 = uVar11 | *(ushort *)((int)fVar12 + uVar20 * 2);
        uVar20 = uVar9;
        if ((int)uVar9 < 0) {
          uVar20 = uVar19;
        }
        iVar23 = iVar23 + -1;
      } while (iVar23 != 0);
    }
  }
  *(ushort *)(local_60 + 0x15f) = uVar11;
  local_60[0x158] = fVar6;
  return iVar5;
}

