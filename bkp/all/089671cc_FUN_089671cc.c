// FUN_089671cc @ 089671cc (size 2016)

/* WARNING: Removing unreachable block (ram,0x089677e8) */
/* WARNING: Removing unreachable block (ram,0x08967788) */

undefined4 FUN_089671cc(int param_1,uint *param_2,uint param_3,uint param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ushort *puVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  
  uVar19 = param_3 >> 8 & 0xff;
  uVar17 = param_3 & 0xff;
  iVar16 = *(int *)(param_1 + 0x38);
  puVar3 = (undefined4 *)FUN_08966cd8(param_1,param_4);
  if ((puVar3 == (undefined4 *)0x0) || (*param_2 <= uVar17)) {
    return 0;
  }
  puVar8 = (ushort *)((int)param_2 + param_2[uVar17 + 1]);
  if (param_2[uVar17 + 1] == 0) {
    puVar3[0x151] = 0;
    return 0;
  }
  if (puVar8 == (ushort *)0x0) {
    puVar3[0x151] = 0;
    return 0;
  }
  if ((param_4 & 0x10) == 0) {
    uVar17 = (uint)(byte)puVar8[1];
  }
  else if (*(byte *)((int)puVar3 + 0x55d) == uVar17) {
    if ((ushort *)puVar3[0x151] == puVar8) {
      if ((param_4 & 0x80) == (puVar3[0x155] & 0x80)) {
        puVar3[0x155] = puVar3[0x155] | 8;
        return 0;
      }
      uVar17 = (uint)(byte)puVar8[1];
    }
    else {
      uVar17 = (uint)(byte)puVar8[1];
    }
  }
  else {
    uVar17 = (uint)(byte)puVar8[1];
  }
  iVar11 = (int)puVar8 + 3;
  piVar13 = (int *)(iVar11 + uVar17 + uVar17 + 3 & 0xfffffffc);
  iVar12 = *piVar13;
  iVar5 = 0;
  uVar10 = *puVar8 - 1 & 0xffff;
  iVar18 = -1;
  puVar4 = puVar3;
  puVar14 = puVar3;
  if (uVar17 == 0) {
    sVar1 = *(short *)(iVar16 + 0x6a);
  }
  else {
    do {
      piVar13 = piVar13 + 1;
      iVar15 = *piVar13;
      *(undefined2 *)(puVar4 + 0x91) = 0;
      puVar14[0x10] = (int)puVar8 + iVar15;
      *(undefined2 *)((int)puVar4 + 0x242) = 0;
      *(undefined2 *)(puVar4 + 0x90) = 0;
      if (((*(byte *)(iVar5 + iVar11) & 1) != 0) && ((*(byte *)(iVar5 + iVar11) & 4) != 0)) {
        iVar18 = (int)(char)iVar5;
      }
      iVar5 = iVar5 + 1;
      puVar4 = (undefined4 *)((int)puVar4 + 6);
      puVar14 = puVar14 + 1;
    } while (iVar5 < (int)uVar17);
    sVar1 = *(short *)(iVar16 + 0x6a);
  }
  iVar5 = 0;
  if (sVar1 != 0) {
    iVar15 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar6 = *(int *)(iVar16 + 0x80) + iVar15;
      *(ushort *)(iVar6 + 0xc6) = *(ushort *)(iVar6 + 0xc6) & 0xfff7;
      iVar15 = iVar15 + 0xe0;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar16 + 0x6a));
  }
  if ((*(uint *)(param_1 + 0x34) & 1) != 0) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffe;
    uVar19 = 0;
  }
  if ((param_4 & 0x20) == 0) {
    if ((uVar19 == 0) || ((param_4 & 2) != 0)) {
      puVar3[0x15d] = 0;
      puVar3[0x15e] = 0;
    }
    else {
      puVar3[0x15d] = (float)uVar19;
      puVar3[0x15e] = (float)(int)(uVar19 - 1);
      if ((param_4 & 0x100) != 0) {
        puVar3[0xc] = puVar3[8];
        puVar3[0xd] = puVar3[9];
        puVar3[0xe] = puVar3[10];
        puVar3[0xf] = puVar3[0xb];
      }
      iVar5 = 0;
      if (*(short *)(iVar16 + 0x6a) != 0) {
        iVar15 = 0;
        do {
          puVar4 = (undefined4 *)(*(int *)(iVar16 + 0x80) + iVar15);
          if ((param_4 & 5) == 0) {
LAB_08967518:
            uVar7 = *puVar4;
LAB_0896751c:
            puVar4[0x20] = uVar7;
            puVar4[0x21] = puVar4[1];
            puVar4[0x22] = puVar4[2];
            puVar4[0x23] = puVar4[3];
            puVar4[0x24] = puVar4[4];
            puVar4[0x25] = puVar4[5];
            puVar4[0x26] = puVar4[6];
            puVar4[0x27] = puVar4[7];
            puVar4[0x28] = puVar4[8];
            puVar4[0x29] = puVar4[9];
            puVar4[0x2a] = puVar4[10];
            puVar4[0x2b] = puVar4[0xb];
            puVar4[0x2c] = puVar4[0xc];
            puVar4[0x2d] = puVar4[0xd];
            puVar4[0x2e] = puVar4[0xe];
            puVar4[0x2f] = puVar4[0xf];
            uVar19 = (uint)*(ushort *)(iVar16 + 0x6a);
          }
          else if ((param_4 & 4) == 0) {
            if ((*(ushort *)((int)puVar4 + 0xc6) & 2) != 0) goto LAB_08967518;
            uVar19 = (uint)*(ushort *)(iVar16 + 0x6a);
          }
          else {
            if ((*(ushort *)((int)puVar4 + 0xc6) & 4) != 0) {
              uVar7 = *puVar4;
              goto LAB_0896751c;
            }
            uVar19 = (uint)*(ushort *)(iVar16 + 0x6a);
          }
          iVar5 = iVar5 + 1;
          iVar15 = iVar15 + 0xe0;
        } while (iVar5 < (int)uVar19);
      }
      iVar16 = *(int *)(param_1 + 0x3c);
      if (iVar16 != 0) {
        iVar5 = 0;
        if (*(short *)(iVar16 + 0x6a) != 0) {
          iVar15 = 0;
          do {
            puVar4 = (undefined4 *)(*(int *)(iVar16 + 0x80) + iVar15);
            if ((param_4 & 5) == 0) {
LAB_0896760c:
              uVar7 = *puVar4;
LAB_08967610:
              puVar4[0x20] = uVar7;
              puVar4[0x21] = puVar4[1];
              puVar4[0x22] = puVar4[2];
              puVar4[0x23] = puVar4[3];
              puVar4[0x24] = puVar4[4];
              puVar4[0x25] = puVar4[5];
              puVar4[0x26] = puVar4[6];
              puVar4[0x27] = puVar4[7];
              puVar4[0x28] = puVar4[8];
              puVar4[0x29] = puVar4[9];
              puVar4[0x2a] = puVar4[10];
              puVar4[0x2b] = puVar4[0xb];
              puVar4[0x2c] = puVar4[0xc];
              puVar4[0x2d] = puVar4[0xd];
              puVar4[0x2e] = puVar4[0xe];
              puVar4[0x2f] = puVar4[0xf];
              iVar16 = *(int *)(param_1 + 0x3c);
              uVar19 = (uint)*(ushort *)(iVar16 + 0x6a);
            }
            else if ((param_4 & 4) == 0) {
              if ((*(ushort *)((int)puVar4 + 0xc6) & 2) != 0) goto LAB_0896760c;
              uVar19 = (uint)*(ushort *)(iVar16 + 0x6a);
            }
            else {
              if ((*(ushort *)((int)puVar4 + 0xc6) & 4) != 0) {
                uVar7 = *puVar4;
                goto LAB_08967610;
              }
              uVar19 = (uint)*(ushort *)(iVar16 + 0x6a);
            }
            iVar5 = iVar5 + 1;
            iVar15 = iVar15 + 0xe0;
          } while (iVar5 < (int)uVar19);
        }
      }
    }
  }
  uVar19 = param_3 >> 0x10;
  if (param_3 >> 0x10 == 0xffff) {
    uVar19 = uVar10;
  }
  puVar3[0x155] = param_4 | 8;
  puVar3[0x151] = puVar8;
  puVar3[0x152] = iVar11;
  puVar3[0x153] = iVar11 + uVar17;
  *(char *)((int)puVar3 + 0x55d) = (char)param_3;
  puVar3[0x154] = (int)puVar8 + iVar12;
  *(char *)(puVar3 + 0x157) = (char)iVar18;
  *(char *)((int)puVar3 + 0x55e) = (char)uVar17;
  uVar17 = uVar10 << 8;
  puVar3[0x158] = uVar19 << 8;
  puVar3[0x159] = uVar17;
  if (uVar17 < uVar19 << 8) {
    puVar3[0x158] = uVar17;
  }
  puVar3[0x15a] = 0x100;
  puVar3[0x15c] = uVar19;
  puVar3[0x15b] = (float)uVar10;
  uVar2 = *(undefined2 *)((int)puVar8 + iVar12 + uVar19 * 2);
  *(undefined2 *)(puVar3 + 0x160) = 0;
  *(undefined2 *)(puVar3 + 0x15f) = uVar2;
  puVar3[0x161] = param_2;
  if ((param_4 & 0x4000) == 0) {
    puVar3[0x156] = 0;
  }
  if ((param_4 & 0x10000) != 0) {
    puVar3[0x155] = puVar3[0x155] | 0x20000;
  }
  if (iVar18 < 0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
LAB_08967934:
    pcVar9 = *(code **)(param_1 + 0x68);
    goto LAB_08967938;
  }
  *(undefined4 **)(param_1 + 0x1e8) = puVar3;
  *(uint *)(param_1 + 0x1ec) = uVar17;
  *(float *)(param_1 + 0x1f0) = (float)uVar17 * 0.00390625;
  FUN_08967f4c(param_1,puVar3,iVar18,0);
  uVar17 = 0;
  if ((((param_4 & 0x800) == 0) && (uVar17 = 1, (param_4 & 0x1000) == 0)) &&
     ((uVar17 = 0, uVar19 == 0 || ((param_4 & 0x2000) != 0)))) {
    uVar17 = 2;
  }
  if (uVar17 == 0) {
    iVar16 = puVar3[0x158];
    *(undefined4 **)(param_1 + 0x1e8) = puVar3;
    *(int *)(param_1 + 0x1ec) = iVar16;
    fVar20 = (float)iVar16;
    if (iVar16 < 0) {
      fVar20 = fVar20 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x1f0) = fVar20 * 0.00390625;
    FUN_08967f4c(param_1,puVar3 + 4,iVar18,0);
    pcVar9 = *(code **)(param_1 + 0x68);
    goto LAB_08967938;
  }
  if (1 < uVar17) {
    if (2 < uVar17) {
      pcVar9 = *(code **)(param_1 + 0x68);
      goto LAB_08967938;
    }
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    goto LAB_08967934;
  }
  uVar19 = puVar3[0x158];
  uVar17 = puVar3[0x15a];
  if ((param_4 & 0x80) == 0) {
    if (uVar19 < uVar17) {
      uVar19 = (puVar3[0x159] - uVar17) + 0x100;
      puVar3[0x156] = 4;
    }
    else {
      uVar19 = uVar19 - uVar17;
    }
LAB_089678cc:
    *(undefined4 **)(param_1 + 0x1e8) = puVar3;
  }
  else {
    uVar19 = uVar19 + uVar17;
    if (puVar3[0x159] + 0x100 <= uVar19) {
      uVar19 = (uVar19 - puVar3[0x159]) - 0x100;
      puVar3[0x156] = 8;
      goto LAB_089678cc;
    }
    *(undefined4 **)(param_1 + 0x1e8) = puVar3;
  }
  *(uint *)(param_1 + 0x1ec) = uVar19;
  fVar20 = (float)(int)uVar19;
  if ((int)uVar19 < 0) {
    fVar20 = fVar20 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x1f0) = fVar20 * 0.00390625;
  FUN_08967f4c(param_1,puVar3 + 4,iVar18,0);
  pcVar9 = *(code **)(param_1 + 0x68);
LAB_08967938:
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)((&PTR_DAT_089c9510)[(puVar3[0x155] & 2) >> 1],*(undefined4 *)(param_1 + 0x74));
  }
  puVar4 = (undefined4 *)FUN_08966cd8(param_1,0);
  if (puVar3 == puVar4) {
    FUN_08966b6c(param_1,puVar3);
  }
  return 1;
}

