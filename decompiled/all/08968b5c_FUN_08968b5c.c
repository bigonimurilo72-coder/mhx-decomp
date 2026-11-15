// FUN_08968b5c @ 08968b5c (size 1732)

void FUN_08968b5c(undefined4 param_1,float param_2,float param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6,int param_7,uint param_8)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  
  bVar1 = *(byte *)(*(int *)(param_5 + 0x70) + param_7);
  uVar7 = bVar1 - 3;
  uVar10 = (uint)(uVar7 < 0x10);
  if (uVar10 != 0) {
    uVar7 = uVar7 * 4;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(bVar1) {
    case 0:
    case 1:
      iVar5 = *(int *)(param_5 + 0x80) + param_7 * 0xe0;
      uVar10 = param_7 + 1;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar10 * 0xe0;
      uVar7 = param_7 + 2;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar7 * 0xe0;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      param_3 = *(float *)(*(int *)(param_5 + 0x74) + uVar10 * 0x10 + 0xc);
      param_2 = *(float *)(*(int *)(param_5 + 0x74) + uVar7 * 0x10 + 0xc);
      param_6[0x20] = param_7 + 3;
      puVar3 = (undefined4 *)(*(int *)(param_5 + 0x74) + uVar10 * 0x10);
      uVar6 = puVar3[1];
      uVar9 = puVar3[2];
      param_6[4] = *puVar3;
      uVar4 = puVar3[3];
      param_6[5] = uVar6;
      param_6[6] = uVar9;
      param_6[7] = uVar4;
      param_6[7] = 0x3f800000;
      iVar5 = (param_7 + 3) * 0x10;
      param_6[0xc] = -*(float *)(*(int *)(param_5 + 0x74) + iVar5);
      param_6[0xd] = -*(float *)(*(int *)(param_5 + 0x74) + iVar5 + 4);
      fVar11 = *(float *)(*(int *)(param_5 + 0x74) + iVar5 + 8);
      param_6[0xf] = 0x3f800000;
      param_6[0xe] = -fVar11;
      param_6[0x21] = 1;
      param_6[0x22] = 2;
      break;
    case 2:
    case 3:
      iVar5 = *(int *)(param_5 + 0x80) + param_7 * 0xe0;
      uVar10 = param_7 + 1;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar10 * 0xe0;
      uVar7 = param_7 + 2;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar7 * 0xe0;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      param_3 = *(float *)(*(int *)(param_5 + 0x74) + uVar10 * 0x10 + 0xc);
      param_2 = *(float *)(*(int *)(param_5 + 0x74) + uVar7 * 0x10 + 0xc);
      param_6[0x1e] = (uint)*(byte *)(*(int *)(param_5 + 0x6c) + param_7 + -1);
      puVar3 = (undefined4 *)(*(int *)(param_5 + 0x74) + uVar10 * 0x10);
      uVar6 = puVar3[1];
      uVar9 = puVar3[2];
      param_6[4] = *puVar3;
      uVar4 = puVar3[3];
      param_6[5] = uVar6;
      param_6[6] = uVar9;
      param_6[7] = uVar4;
      param_6[7] = 0x3f800000;
      param_6[0x21] = 0;
      param_6[0x22] = 2;
      break;
    case 4:
    case 5:
      break;
    default:
      iVar5 = *(int *)(param_5 + 0x80) + param_7 * 0xe0;
      uVar10 = param_7 + 1;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar10 * 0xe0;
      uVar7 = param_7 + 2;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar7 * 0xe0;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x74);
      param_3 = *(float *)(iVar5 + uVar10 * 0x10 + 0xc);
      param_2 = *(float *)(iVar5 + uVar7 * 0x10 + 0xc);
      puVar3 = (undefined4 *)(iVar5 + uVar10 * 0x10);
      uVar6 = puVar3[1];
      uVar9 = puVar3[2];
      param_6[4] = *puVar3;
      uVar4 = puVar3[3];
      param_6[5] = uVar6;
      param_6[6] = uVar9;
      param_6[7] = uVar4;
      param_6[7] = 0x3f800000;
      param_6[0x21] = 1;
      param_6[0x22] = 2;
      break;
    case 8:
    case 9:
      iVar5 = *(int *)(param_5 + 0x80) + param_7 * 0xe0;
      uVar10 = param_7 + 1;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar10 * 0xe0;
      uVar7 = param_7 + 2;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar7 * 0xe0;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x74);
      param_3 = *(float *)(iVar5 + uVar10 * 0x10 + 0xc);
      param_2 = *(float *)(iVar5 + uVar7 * 0x10 + 0xc);
      puVar3 = (undefined4 *)(iVar5 + uVar10 * 0x10);
      uVar6 = puVar3[1];
      uVar9 = puVar3[2];
      param_6[4] = *puVar3;
      uVar4 = puVar3[3];
      param_6[5] = uVar6;
      param_6[6] = uVar9;
      param_6[7] = uVar4;
      param_6[7] = 0x3f800000;
      param_6[0x21] = 1;
      param_6[0x22] = 2;
      break;
    case 10:
    case 0xb:
      iVar8 = *(int *)(param_5 + 0x80) + param_7 * 0xe0;
      iVar5 = param_7 + 1;
      *(ushort *)(iVar8 + 0xc6) = *(ushort *)(iVar8 + 0xc6) | 0x20;
      iVar8 = *(int *)(param_5 + 0x80) + iVar5 * 0xe0;
      uVar10 = param_7 + 2;
      *(ushort *)(iVar8 + 0xc6) = *(ushort *)(iVar8 + 0xc6) | 0x20;
      iVar8 = *(int *)(param_5 + 0x80) + uVar10 * 0xe0;
      uVar7 = param_7 + 3;
      *(ushort *)(iVar8 + 0xc6) = *(ushort *)(iVar8 + 0xc6) | 0x20;
      iVar8 = *(int *)(param_5 + 0x80) + uVar7 * 0xe0;
      *(ushort *)(iVar8 + 0xc6) = *(ushort *)(iVar8 + 0xc6) | 0x20;
      param_3 = *(float *)(*(int *)(param_5 + 0x74) + iVar5 * 0x10 + 0xc);
      param_2 = *(float *)(*(int *)(param_5 + 0x74) + uVar7 * 0x10 + 0xc);
      bVar2 = *(byte *)(*(int *)(param_5 + 0x6c) + param_7 + -1);
      param_6[0x1f] = iVar5;
      param_6[0x1e] = (uint)bVar2;
      puVar3 = (undefined4 *)(*(int *)(param_5 + 0x74) + iVar5 * 0x10);
      uVar6 = puVar3[1];
      uVar9 = puVar3[2];
      param_6[4] = *puVar3;
      uVar4 = puVar3[3];
      param_6[5] = uVar6;
      param_6[6] = uVar9;
      param_6[7] = uVar4;
      param_6[7] = 0x3f800000;
      param_6[0x21] = 0;
      param_6[0x22] = 2;
      break;
    case 0xe:
    case 0xf:
      iVar5 = *(int *)(param_5 + 0x80) + param_7 * 0xe0;
      uVar10 = param_7 + 1;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar10 * 0xe0;
      uVar7 = param_7 + 2;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      iVar5 = *(int *)(param_5 + 0x80) + uVar7 * 0xe0;
      *(ushort *)(iVar5 + 0xc6) = *(ushort *)(iVar5 + 0xc6) | 0x20;
      param_3 = *(float *)(*(int *)(param_5 + 0x74) + uVar10 * 0x10 + 0xc);
      param_2 = *(float *)(*(int *)(param_5 + 0x74) + uVar7 * 0x10 + 0xc);
      param_6[0x20] = param_7 + 3;
      puVar3 = (undefined4 *)(*(int *)(param_5 + 0x74) + uVar10 * 0x10);
      uVar6 = puVar3[1];
      uVar9 = puVar3[2];
      param_6[4] = *puVar3;
      uVar4 = puVar3[3];
      param_6[5] = uVar6;
      param_6[6] = uVar9;
      param_6[7] = uVar4;
      param_6[7] = 0x3f800000;
      iVar5 = (param_7 + 3) * 0x10;
      param_6[0xc] = -*(float *)(*(int *)(param_5 + 0x74) + iVar5);
      param_6[0xd] = -*(float *)(*(int *)(param_5 + 0x74) + iVar5 + 4);
      fVar11 = *(float *)(*(int *)(param_5 + 0x74) + iVar5 + 8);
      param_6[0xf] = 0x3f800000;
      param_6[0xe] = -fVar11;
      param_6[0x21] = 1;
      param_6[0x22] = 2;
    }
  }
  param_6[0x18] = param_8;
  param_6[0x19] = (uint)bVar1;
  param_6[0x1a] = param_7;
  param_6[0x1b] = uVar10;
  param_6[0x1c] = uVar7;
  param_6[0x1d] = (uint)*(byte *)(*(int *)(param_5 + 0x6c) + param_7);
  param_6[0x12] = param_3 * 2.0;
  param_6[0x10] = param_3 + param_2;
  param_6[0x11] = param_3 * param_3 - param_2 * param_2;
  param_6[0x13] = param_3 * param_3 + param_2 * param_2;
  param_6[0x14] = 1.0 / (param_3 * 2.0 * param_2);
  if ((param_8 & 0x80) == 0) {
    param_6[0x15] = 0x3f800000;
    param_6[0x16] = 0x3f800000;
  }
  else {
    param_6[0x15] = 0xbf800000;
    param_6[0x16] = 0xbf800000;
  }
  if ((param_8 & 0x100) == 0) {
    param_6[0x17] = 0x3f800000;
    iVar5 = *(int *)(param_5 + 0x74);
  }
  else {
    param_6[0x17] = 0xbf800000;
    iVar5 = *(int *)(param_5 + 0x74);
  }
  puVar3 = (undefined4 *)(iVar5 + param_7 * 0x10);
  uVar6 = puVar3[1];
  uVar9 = puVar3[2];
  uVar4 = puVar3[3];
  *param_6 = *puVar3;
  param_6[1] = uVar6;
  param_6[2] = uVar9;
  param_6[3] = uVar4;
  param_6[3] = 0x3f800000;
  puVar3 = (undefined4 *)(*(int *)(param_5 + 0x74) + uVar7 * 0x10);
  uVar6 = puVar3[1];
  uVar9 = puVar3[2];
  param_6[8] = *puVar3;
  uVar4 = puVar3[3];
  param_6[9] = uVar6;
  param_6[10] = uVar9;
  param_6[0xb] = uVar4;
  param_6[0xb] = 0x3f800000;
  return;
}

