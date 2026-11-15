// FUN_0881645c @ 0881645c (size 3100)

void FUN_0881645c(int *param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar3 = DAT_08a27a00;
  puVar2 = (undefined1 *)*param_1;
  switch(*puVar2) {
  case 0:
    DAT_08a278d0 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                                (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8) / 1000.0;
    DAT_08a278d4 = (float)(int)((uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18 |
                                (uint)(byte)puVar2[5] | (uint)(byte)puVar2[6] << 8) / 1000.0;
    DAT_08a278d8 = (float)(int)((uint)(byte)puVar2[0xb] << 0x10 | (uint)(byte)puVar2[0xc] << 0x18 |
                                (uint)(byte)puVar2[9] | (uint)(byte)puVar2[10] << 8) / 1000.0;
    DAT_08a278dc = (float)(int)((uint)(byte)puVar2[0xf] << 0x10 | (uint)(byte)puVar2[0x10] << 0x18 |
                                (uint)(byte)puVar2[0xd] | (uint)(byte)puVar2[0xe] << 8) / 1000.0;
    DAT_08a278e4 = (float)(int)((uint)(byte)puVar2[0x13] << 0x10 | (uint)(byte)puVar2[0x14] << 0x18
                                | (uint)(byte)puVar2[0x11] | (uint)(byte)puVar2[0x12] << 8) / 1000.0
    ;
    DAT_08a278e0 = DAT_08a278e4 * 1.5;
    local_30 = DAT_08a278d0;
    local_2c = DAT_08a278d4;
    local_28 = DAT_08a278d8;
    local_24 = DAT_08a278dc;
    FUN_08814f40(&DAT_08a32238,*(undefined2 *)(*param_1 + 0x15));
    *param_1 = *param_1 + 0x17;
    break;
  case 1:
    fVar7 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                         (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8) / 1000.0;
    *(float *)(DAT_08a27a00 + 0x2c) = fVar7;
    *(float *)(iVar3 + 0x38) = fVar7;
    iVar3 = DAT_08a27a00;
    iVar4 = *param_1;
    fVar7 = (float)(int)((uint)*(byte *)(iVar4 + 7) << 0x10 | (uint)*(byte *)(iVar4 + 8) << 0x18 |
                         (uint)*(byte *)(iVar4 + 5) | (uint)*(byte *)(iVar4 + 6) << 8) / 1000.0;
    *(float *)(DAT_08a27a00 + 0x30) = fVar7;
    *(float *)(iVar3 + 0x3c) = fVar7;
    iVar3 = DAT_08a27a00;
    *(undefined4 *)(DAT_08a27a00 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    FUN_08805afc(&DAT_08a27880,0,DAT_08a27a00);
    *param_1 = *param_1 + 9;
    break;
  case 2:
    if (DAT_089f2a00 != 0) {
      if (puVar2[1] == '\0') {
        FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),*(undefined2 *)(puVar2 + 2),0x8000000);
        puVar2 = (undefined1 *)*param_1;
      }
      else {
        FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),*(undefined2 *)(puVar2 + 2),0x8000000);
        puVar2 = (undefined1 *)*param_1;
      }
    }
    *param_1 = (int)(puVar2 + 4);
    break;
  case 3:
    DAT_08a27840 = (float)(int)((uint)*(ushort *)(puVar2 + 1) |
                               (uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18) /
                   1000.0;
    DAT_08a27844 = (float)(int)((uint)*(ushort *)(puVar2 + 5) |
                               (uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18) /
                   1000.0;
    DAT_08a27848 = 0;
    *param_1 = *param_1 + 9;
    break;
  case 4:
    DAT_08a2784d = puVar2[1];
    *param_1 = *param_1 + 2;
    break;
  case 5:
    pbVar1 = puVar2 + 1;
    if (DAT_08a2784d < *pbVar1) {
      puVar2 = (undefined1 *)*param_1;
      DAT_08a2784d = *pbVar1;
    }
    *param_1 = (int)(puVar2 + 2);
    break;
  case 6:
    if (puVar2[1] == '\0') {
      FUN_08818510(&DAT_089f2a00,*(undefined2 *)(puVar2 + 2));
      iVar3 = *param_1;
    }
    else {
      FUN_088184e0(&DAT_089f2a00,*(undefined2 *)(puVar2 + 2));
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 4;
    break;
  case 7:
    DAT_08a27970 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                                (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8) / 1000.0;
    *param_1 = *param_1 + 5;
    break;
  case 8:
    local_60 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                            (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8) / 1000.0;
    local_5c = (float)(int)((uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18 |
                            (uint)(byte)puVar2[5] | (uint)(byte)puVar2[6] << 8) / 1000.0;
    local_58 = (float)(int)((uint)(byte)puVar2[0xb] << 0x10 | (uint)(byte)puVar2[0xc] << 0x18 |
                            (uint)(byte)puVar2[9] | (uint)(byte)puVar2[10] << 8) / 1000.0;
    local_54 = (float)(int)((uint)(byte)puVar2[0xf] << 0x10 | (uint)(byte)puVar2[0x10] << 0x18 |
                            (uint)(byte)puVar2[0xd] | (uint)(byte)puVar2[0xe] << 8) / 1000.0;
    local_50 = (uint)*(ushort *)(puVar2 + 0x11);
    FUN_08814fc0(&DAT_08a32238,&local_60);
    *param_1 = *param_1 + 0x13;
    break;
  case 9:
    DAT_08a278f4 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                                (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8) / 1000.0;
    DAT_08a278fc = (float)(int)((uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18 |
                                (uint)(byte)puVar2[5] | (uint)(byte)puVar2[6] << 8) / 1000.0;
    DAT_08a278f0 = 0;
    DAT_08a278f8 = 0;
    *param_1 = *param_1 + 9;
    break;
  case 10:
    DAT_08a322bc = *(undefined2 *)(puVar2 + 1);
    *(undefined1 *)(param_1 + 3) = 1;
    *param_1 = *param_1 + 3;
    break;
  case 0xb:
    DAT_08a322c7 = puVar2[2];
    DAT_08a322c6 = (undefined1)
                   ((int)((uint)*(byte *)(*param_1 + 1) - (uint)DAT_08a322c5) /
                   (int)(uint)*(byte *)(*param_1 + 2));
    *param_1 = *param_1 + 3;
    break;
  case 0xc:
    if (DAT_08a322c7 == '\0') {
      *param_1 = (int)(puVar2 + 1);
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    break;
  case 0xd:
    DAT_08a322c4 = puVar2[3];
    DAT_08a322c2 = (undefined2)
                   ((int)((int)*(short *)(*param_1 + 1) - (uint)DAT_08a322c0) /
                   (int)(uint)*(byte *)(*param_1 + 3));
    *param_1 = *param_1 + 4;
    break;
  case 0xe:
    if (DAT_08a322c4 == '\0') {
      *param_1 = (int)(puVar2 + 1);
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    break;
  case 0xf:
    *(ushort *)(&DAT_08a322cc + (uint)(byte)puVar2[1] * 0xe) = (ushort)(byte)puVar2[2];
    *(undefined2 *)(&DAT_08a322d4 + (uint)*(byte *)(*param_1 + 1) * 0xe) =
         *(undefined2 *)(*param_1 + 3);
    *(undefined2 *)(&DAT_08a322d8 + (uint)*(byte *)(*param_1 + 1) * 0xe) = 0;
    *(ushort *)(&DAT_08a322ce + (uint)*(byte *)(*param_1 + 1) * 0xe) =
         (ushort)*(byte *)(*param_1 + 5);
    *(undefined2 *)(&DAT_08a322d2 + (uint)*(byte *)(*param_1 + 1) * 0xe) = 0;
    *param_1 = *param_1 + 6;
    break;
  case 0x10:
    *(ushort *)(&DAT_08a322d8 + (uint)(byte)puVar2[1] * 0xe) = (ushort)(byte)puVar2[4];
    iVar4 = *param_1;
    iVar3 = (uint)*(byte *)(iVar4 + 1) * 0xe;
    *(short *)(&DAT_08a322d6 + iVar3) =
         (short)(((int)*(short *)(iVar4 + 2) - (int)*(short *)(&DAT_08a322d4 + iVar3)) /
                (int)(uint)*(byte *)(iVar4 + 4));
    *param_1 = *param_1 + 5;
    break;
  case 0x11:
    *(ushort *)(&DAT_08a322d2 + (uint)(byte)puVar2[1] * 0xe) = (ushort)(byte)puVar2[3];
    iVar4 = *param_1;
    iVar3 = (uint)*(byte *)(iVar4 + 1) * 0xe;
    iVar5 = (int)(short)(ushort)*(byte *)(iVar4 + 2);
    if (iVar5 == 0xff) {
      iVar5 = 0x100;
    }
    iVar6 = (int)*(short *)(&DAT_08a322ce + iVar3);
    if (iVar6 == 0xff) {
      iVar6 = 0x100;
    }
    *(short *)(&DAT_08a322d0 + iVar3) = (short)((iVar5 - iVar6) / (int)(uint)*(byte *)(iVar4 + 3));
    *param_1 = *param_1 + 4;
    break;
  case 0x12:
    if ((uint)*(ushort *)(&DAT_08a322d8 + (uint)(byte)puVar2[1] * 0xe) +
        (uint)*(ushort *)(&DAT_08a322d2 + (uint)(byte)puVar2[1] * 0xe) == 0) {
      *param_1 = (int)(puVar2 + 2);
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    break;
  case 0x13:
    FUN_08807e94(&DAT_08a27978,*(undefined2 *)(puVar2 + 1));
    *param_1 = *param_1 + 3;
    break;
  case 0x14:
    if (DAT_08a27981 == '\x02') {
      *param_1 = (int)(puVar2 + 1);
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    break;
  case 0x15:
    if (DAT_08a322bf != '\0') {
      DAT_08a27858 = DAT_08a27858 | 4;
    }
    DAT_08a322be = DAT_08a322be | 0x10;
    *(undefined1 *)(param_1 + 3) = 1;
    break;
  case 0x16:
    DAT_08a27960 = DAT_08a27a00;
    DAT_08a27880 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    DAT_08a27888 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    DAT_08a27884 = *(float *)(DAT_08a27a00 + 0x30) + DAT_08a278bc;
    *param_1 = *param_1 + 1;
    break;
  case 0x17:
    DAT_08a27960 = DAT_08a32304;
    DAT_08a27880 = *(undefined4 *)(DAT_08a32304 + 0x2c);
    DAT_08a27888 = *(undefined4 *)(DAT_08a32304 + 0x34);
    DAT_08a27884 = *(float *)(DAT_08a32304 + 0x30) + DAT_08a278bc;
    *param_1 = *param_1 + 1;
    break;
  case 0x18:
    FUN_08805afc(&DAT_08a27880,0,DAT_08a27a00);
    *param_1 = *param_1 + 1;
    break;
  case 0x19:
    if (DAT_089f2a00 != 0) {
      *(undefined1 *)
       (*(int *)(*(int *)(DAT_089f2a00 + 0x140) + 0x7c) + (uint)*(ushort *)(puVar2 + 1) * 0xf0 +
       0xc2) = puVar2[3];
      puVar2 = (undefined1 *)*param_1;
    }
    *param_1 = (int)(puVar2 + 4);
    break;
  case 0x1a:
    FUN_0897d6ac(&DAT_089ef690,
                 (uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                 (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8);
    *param_1 = *param_1 + 5;
  }
  return;
}

