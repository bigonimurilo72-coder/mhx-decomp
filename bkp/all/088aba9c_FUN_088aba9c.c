// FUN_088aba9c @ 088aba9c (size 976)

void FUN_088aba9c(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 != 0) {
    if (bVar1 < 2) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      if (*(byte *)(param_1 + 0x27) == 0) {
        fVar5 = *(float *)(param_1 + 0x48);
        if (fVar5 < 0.0) {
          fVar5 = -fVar5;
        }
        if (fVar5 < 1.0) {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0x18,0,0x10);
          *(undefined1 *)(param_1 + 0xe4) = 0;
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        }
      }
      else if (*(byte *)(param_1 + 0x27) < 2) {
        fVar5 = *(float *)(param_1 + 0x48);
        if (fVar5 < 0.0) {
          fVar5 = -fVar5;
        }
        if (1.0 < fVar5) {
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,0x19,0,0x10);
          *(undefined1 *)(param_1 + 0xe4) = 0;
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        }
      }
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        return;
      }
      FUN_08804544(param_1,0x30061);
      FUN_08804544(param_1,0x10024);
      FUN_0894dd34(0x49,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3f800000;
      DAT_08a27918 = 0x41800000;
      FUN_0880701c(param_1,0x1a,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    if (2 < bVar1) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_088a927c(param_1);
    return;
  }
  uVar2 = FUN_088078bc(param_1);
  if ((uVar2 & 0x1000) == 0) {
    return;
  }
  FUN_08804544(param_1,0x10023);
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
  if ((fVar5 <= fVar7) || (*(short *)(param_1 + 0x66) != 0x4000)) {
    if ((fVar7 <= fVar5) || (*(short *)(param_1 + 0x66) != -0x4000)) {
      fVar6 = fVar5 - fVar7;
      if (fVar6 < 0.0) {
        fVar6 = fVar7 - fVar5;
      }
      if (fVar6 < 60.0) {
        uVar2 = FUN_08922efc(&DAT_08a27878);
        if ((uVar2 & 3) == 0) {
          cVar3 = *(char *)(param_1 + 0x26) + '\x01';
          if (*(short *)(param_1 + 0x66) == 0x4000) {
            *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
          }
          else {
            *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
          }
          goto LAB_088abc94;
        }
        fVar5 = *(float *)(param_1 + 0xac);
      }
      else {
        fVar5 = *(float *)(param_1 + 0xac);
      }
      fVar7 = fVar5 - 60.0;
      fVar6 = *(float *)(DAT_08a27a00 + 0x2c);
      cVar3 = *(char *)(param_1 + 0x26) + '\x01';
      if ((fVar7 <= fVar6) && (fVar7 = fVar5 + 60.0, fVar6 <= fVar7)) {
        fVar7 = fVar6;
      }
      fVar5 = (fVar7 - *(float *)(param_1 + 0x2c)) / 60.0;
      *(float *)(param_1 + 0x44) = fVar5;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        if (fVar5 < 0.0) {
          *(undefined4 *)(param_1 + 0x44) = 0;
        }
      }
      else if (0.0 < fVar5) {
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      goto LAB_088abc94;
    }
    cVar3 = *(char *)(param_1 + 0x26);
    sVar4 = -0x4000;
  }
  else {
    cVar3 = *(char *)(param_1 + 0x26);
    sVar4 = 0x4000;
  }
  cVar3 = cVar3 + '\x01';
  if (sVar4 == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
  }
LAB_088abc94:
  *(undefined4 *)(param_1 + 0x48) = 0x401c28f6;
  *(undefined4 *)(param_1 + 0x54) = 0xbda3d70a;
  *(char *)(param_1 + 0x26) = cVar3;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

