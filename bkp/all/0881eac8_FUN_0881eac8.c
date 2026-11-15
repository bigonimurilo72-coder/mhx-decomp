// FUN_0881eac8 @ 0881eac8 (size 676)

void FUN_0881eac8(char *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (*param_1 != '\0') {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 < 0) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (*(ushort *)(DAT_08a27a00 + 0x314) != *(ushort *)(param_1 + 0x1e)) {
        *(ushort *)(param_1 + 0x1c) = *(ushort *)(DAT_08a27a00 + 0x314);
        if (*(ushort *)(param_1 + 0x1e) < *(ushort *)(param_1 + 0x1c)) {
          param_1[0x14] = '\x03';
          param_1[0x15] = '\0';
          param_1[0x16] = '\0';
          param_1[0x17] = '\0';
        }
        else {
          *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1c);
        }
      }
      if (DAT_08a27851 == '\0') {
        if ((uint)(byte)param_1[0x2e] == (uint)*(byte *)(DAT_08a27a00 + 0x328)) {
          fVar5 = *(float *)(DAT_08a27a00 + (uint)(byte)param_1[0x2e] * 4 + 0x32c);
          if (fVar5 != (float)*(ushort *)(param_1 + 0x26)) {
            *(short *)(param_1 + 0x24) = (short)(int)(fVar5 + 0.8);
            if (*(ushort *)(param_1 + 0x26) < *(ushort *)(param_1 + 0x24)) {
              param_1[0x14] = '\x03';
              param_1[0x15] = '\0';
              param_1[0x16] = '\0';
              param_1[0x17] = '\0';
            }
            else {
              *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x24);
            }
          }
        }
        else {
          param_1[0x2e] = *(byte *)(DAT_08a27a00 + 0x328);
          uVar2 = (undefined2)
                  (int)(*(float *)(DAT_08a27a00 + (uint)(byte)param_1[0x2e] * 4 + 0x32c) + 0.8);
          *(undefined2 *)(param_1 + 0x26) = uVar2;
          *(undefined2 *)(param_1 + 0x24) = uVar2;
        }
      }
      else if (*(float *)(DAT_08a27a00 + 0x32c) != (float)*(ushort *)(param_1 + 0x26)) {
        *(short *)(param_1 + 0x24) = (short)(int)(*(float *)(DAT_08a27a00 + 0x32c) + 0.8);
        *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 0x24);
      }
    }
    else if (iVar4 == 0) {
      if (*(short *)(param_1 + 0x1c) != *(short *)(param_1 + 0x1e)) {
        FUN_089165dc(&DAT_089f22e0,10);
        *(short *)(param_1 + 0x1e) = *(short *)(param_1 + 0x1e) + 1;
      }
      sVar1 = *(short *)(param_1 + 0x26);
      if (*(short *)(param_1 + 0x24) != sVar1) {
        if (DAT_08a27851 == '\0') {
          FUN_089165dc(&DAT_089f22e0,0xb);
          sVar1 = *(short *)(param_1 + 0x26);
        }
        *(short *)(param_1 + 0x26) = sVar1 + 1;
      }
      iVar4 = *(int *)(param_1 + 0xc);
      if ((*(short *)(param_1 + 0x1c) == *(short *)(param_1 + 0x1e)) &&
         (*(short *)(param_1 + 0x24) == *(short *)(param_1 + 0x26))) {
        param_1[0x14] = -1;
        param_1[0x15] = -1;
        param_1[0x16] = -1;
        param_1[0x17] = -1;
      }
      else {
        param_1[0x14] = '\x03';
        param_1[0x15] = '\0';
        param_1[0x16] = '\0';
        param_1[0x17] = '\0';
      }
    }
    else {
      *(int *)(param_1 + 0x14) = iVar4 + -1;
      iVar4 = *(int *)(param_1 + 0xc);
    }
    if ((iVar4 != 0) && (param_1[2] == '\x01')) {
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar3 < 0) {
        *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(iVar4 + 0x314);
        *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(iVar4 + 0x314);
      }
      else if (iVar3 == 0) {
        if (*(short *)(param_1 + 0x28) == *(short *)(param_1 + 0x2a)) {
          param_1[0x18] = -1;
          param_1[0x19] = -1;
          param_1[0x1a] = -1;
          param_1[0x1b] = -1;
        }
        else {
          FUN_089165dc(&DAT_089f22e0,0x10050);
          *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
          param_1[0x18] = '\x03';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
        }
      }
      else {
        *(int *)(param_1 + 0x18) = iVar3 + -1;
      }
    }
  }
  return;
}

