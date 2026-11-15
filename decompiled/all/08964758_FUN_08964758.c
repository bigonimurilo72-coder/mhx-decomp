// FUN_08964758 @ 08964758 (size 868)

/* WARNING: Removing unreachable block (ram,0x08964a24) */

void FUN_08964758(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short *psVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  
  pcVar11 = *(char **)(param_1 + 0x7c);
  uVar13 = (uint)*(ushort *)(param_1 + 0x68);
  iVar12 = *(int *)(param_1 + 0x78) + 0x10;
  do {
    if ((*pcVar11 != '\0') && ((*(uint *)(pcVar11 + 4) & 0x8000000) == 0)) {
      if ((*(uint *)(pcVar11 + 4) & 4) == 0) {
        uVar7 = *(uint *)(pcVar11 + 4);
        pcVar11[0x60] = '\0';
        pcVar11[0x61] = '\0';
        pcVar11[0x62] = '\0';
        pcVar11[99] = '\x1d';
      }
      else {
        uVar7 = *(uint *)(pcVar11 + 4);
        pcVar11[0x60] = '\x01';
        pcVar11[0x61] = '\0';
        pcVar11[0x62] = '\0';
        pcVar11[99] = '\x1d';
      }
      if ((uVar7 & 1) == 0) {
        uVar7 = *(uint *)(pcVar11 + 4);
        pcVar11[0x70] = '\0';
        pcVar11[0x71] = '\0';
        pcVar11[0x72] = '\0';
        pcVar11[0x73] = '!';
        pcVar11[0x9c] = '\0';
        pcVar11[0x9d] = '\0';
        pcVar11[0x9e] = '\0';
        pcVar11[0x9f] = -0x19;
      }
      else {
        uVar7 = *(uint *)(pcVar11 + 4);
        pcVar11[0x70] = '\x01';
        pcVar11[0x71] = '\0';
        pcVar11[0x72] = '\0';
        pcVar11[0x73] = '!';
        pcVar11[0x9c] = '\x01';
        pcVar11[0x9d] = '\0';
        pcVar11[0x9e] = '\0';
        pcVar11[0x9f] = -0x19;
      }
      if ((uVar7 & 2) == 0) {
        pcVar11[0x74] = '\x06';
        pcVar11[0x75] = ' ';
        pcVar11[0x76] = -1;
        pcVar11[0x77] = -0x25;
        pcVar11[0x78] = '\0';
        pcVar11[0x79] = '\0';
        pcVar11[0x7a] = '\0';
        pcVar11[0x7b] = '\"';
        cVar1 = pcVar11[0xc0];
      }
      else {
        pcVar11[0x74] = '\x06';
        pcVar11[0x75] = ' ';
        pcVar11[0x76] = -1;
        pcVar11[0x77] = -0x25;
        pcVar11[0x78] = '\x01';
        pcVar11[0x79] = '\0';
        pcVar11[0x7a] = '\0';
        pcVar11[0x7b] = '\"';
        cVar1 = pcVar11[0xc0];
      }
      if (cVar1 != '\0') {
        iVar8 = *(int *)(pcVar11 + 0xcc);
        psVar5 = (short *)(*(int *)(iVar12 + 0x30) + (uint)(byte)pcVar11[0xc2] * 8);
        *(int *)(pcVar11 + 0xcc) = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          sVar10 = *psVar5;
          if ((char)psVar5[3] == '\x03') {
            if ((int)sVar10 == 0) {
              *(short *)(pcVar11 + 200) =
                   (short)(0x10 << (*(byte *)(*(int *)(param_1 + 0x8c) +
                                              (uint)*(byte *)(iVar12 + 0x35) * 0x20 + 10) & 0x1f)) +
                   -1;
              sVar10 = *psVar5;
            }
            else {
              *(short *)(pcVar11 + 200) = (short)(0x10 << ((int)sVar10 & 0x1fU)) + -1;
              sVar10 = *psVar5;
            }
            if (sVar10 == 0) {
              *(short *)(pcVar11 + 0xca) = (short)(0x10 << ((int)psVar5[1] & 0x1fU)) + -1;
              bVar6 = *(byte *)(psVar5 + 3);
            }
            else {
              *(short *)(pcVar11 + 0xca) =
                   (short)(0x10 << (*(byte *)(*(int *)(param_1 + 0x8c) +
                                              (uint)*(byte *)(iVar12 + 0x35) * 0x20 + 0xb) & 0x1f))
                   + -1;
              bVar6 = *(byte *)(psVar5 + 3);
            }
          }
          else {
            *(ushort *)(pcVar11 + 0xc4) =
                 *(short *)(pcVar11 + 0xc4) + sVar10 & *(ushort *)(pcVar11 + 200);
            *(ushort *)(pcVar11 + 0xc6) =
                 *(short *)(pcVar11 + 0xc6) + psVar5[1] & *(ushort *)(pcVar11 + 0xca);
            bVar6 = *(byte *)(*(int *)(param_1 + 0x8c) + (uint)*(byte *)(iVar12 + 0x35) * 0x20 + 10)
            ;
            bVar2 = *(byte *)(*(int *)(param_1 + 0x8c) + (uint)*(byte *)(iVar12 + 0x35) * 0x20 + 0xb
                             );
            sVar10 = *(short *)(pcVar11 + 0xc4);
            sVar4 = *(short *)(pcVar11 + 0xc6);
            bVar3 = pcVar11[1];
            uVar7 = 0;
            iVar9 = 0;
            iVar8 = 0;
            do {
              if (*(char *)(*(int *)(*(int *)(pcVar11 + 0x14) + iVar9) + 2) == pcVar11[0xc3]) {
                *(uint *)(**(int **)(pcVar11 + 0xc) + iVar8 + 0x20) =
                     (uint)((float)(int)sVar10 / (float)(0x10 << (bVar6 & 0x1f))) >> 8 | 0x4a000000;
                *(uint *)(**(int **)(pcVar11 + 0xc) + iVar8 + 0x24) =
                     (uint)((float)(int)sVar4 / (float)(0x10 << (bVar2 & 0x1f))) >> 8 | 0x4b000000;
              }
              uVar7 = uVar7 + 1;
              iVar9 = iVar9 + 8;
              iVar8 = iVar8 + 0x30;
            } while (uVar7 < bVar3);
            bVar6 = *(byte *)(psVar5 + 3);
          }
          if (bVar6 < 2) {
            if (bVar6 == 0) {
              cVar1 = pcVar11[0xc2];
LAB_08964a54:
              pcVar11[0xc2] = cVar1 + '\x01';
              if ((byte)pcVar11[0xc2] < (byte)pcVar11[0xc1]) {
                uVar7 = (uint)(ushort)psVar5[2];
                goto LAB_08964a80;
              }
              pcVar11[0xc2] = '\0';
            }
            else {
              pcVar11[0xc2] = *(char *)((int)psVar5 + 7);
            }
LAB_08964a7c:
            uVar7 = (uint)(ushort)psVar5[2];
          }
          else {
            if (bVar6 < 3) {
              pcVar11[0xc0] = '\0';
              goto LAB_08964a7c;
            }
            if (bVar6 < 4) {
              cVar1 = pcVar11[0xc2];
              goto LAB_08964a54;
            }
            uVar7 = (uint)(ushort)psVar5[2];
          }
LAB_08964a80:
          *(uint *)(pcVar11 + 0xcc) = uVar7;
        }
      }
    }
    pcVar11 = pcVar11 + 0xf0;
    uVar13 = uVar13 - 1;
    iVar12 = iVar12 + 0x50;
    if (uVar13 == 0) {
      return;
    }
  } while( true );
}

