// FUN_088b4bd0 @ 088b4bd0 (size 1128)

void FUN_088b4bd0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 0x14;
      fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
      cVar5 = *(char *)(param_1 + 0xac);
      fVar6 = fVar7;
      if (fVar7 < 0.0) {
        fVar6 = -fVar7;
      }
      if ((20.0 <= fVar6) || (DAT_08a27852 == '\0')) {
        fVar6 = fVar7;
        if (fVar7 < 0.0) {
          fVar6 = -fVar7;
        }
        if (fVar6 < 40.0) {
          if (cVar5 == '\0') {
            FUN_0880701c(param_1,0xe,1,0);
          }
          else {
            FUN_0880701c(param_1,0xb,1,0);
          }
        }
        else {
          if (fVar7 < 0.0) {
            fVar7 = -fVar7;
          }
          if (fVar7 < 60.0) {
            if (cVar5 == '\0') {
              FUN_0880701c(param_1,0xd,1,0);
            }
            else {
              FUN_0880701c(param_1,10,1,0);
            }
          }
          else if (cVar5 == '\0') {
            FUN_0880701c(param_1,0xc,1,0);
          }
          else {
            FUN_0880701c(param_1,9,1,0);
          }
        }
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          FUN_08804544(param_1,0x300d9);
          cVar5 = *(char *)(param_1 + 0x26);
        }
        else {
          FUN_08804544(param_1,0x300d8);
          cVar5 = *(char *)(param_1 + 0x26);
        }
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(char *)(param_1 + 0x26) = cVar5 + '\x01';
      }
      else {
        if (cVar5 == '\0') {
          FUN_0880701c(param_1,0x14,1,0);
        }
        else {
          FUN_0880701c(param_1,0x11,1,0);
        }
        *(undefined1 *)(param_1 + 0x26) = 2;
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          FUN_08804544(param_1,0x300d9);
        }
        else {
          FUN_08804544(param_1,0x300d8);
        }
      }
    }
    else {
      if ((uVar3 & 1) != 0) {
        FUN_08804544(param_1,0x1003b);
        if (*(char *)(param_1 + 0xac) == '\0') {
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
          local_20 = *(undefined4 *)(iVar4 + 0x30);
          local_18 = *(undefined4 *)(iVar4 + 0x38);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
          local_20 = *(undefined4 *)(iVar4 + 0x30);
          local_18 = *(undefined4 *)(iVar4 + 0x38);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        local_1c = 0x44188000;
        FUN_0894dd34(0x51,&local_20,uVar2);
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x41200000;
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    goto LAB_088b5024;
  }
  if (2 < bVar1) {
    if ((3 < bVar1) || (*(char *)(param_1 + 0xdb) == '\0')) goto LAB_088b5024;
    if (*(char *)(param_1 + 0xac) == '\0') {
      iVar4 = *(int *)(param_1 + 0x80);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        if (*(int *)(iVar4 + 0x84) == *(int *)(param_1 + 8)) {
          *(undefined4 *)(iVar4 + 0x78) = 0;
          goto LAB_088b5018;
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x7c);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(int *)(iVar4 + 0x84) == *(int *)(param_1 + 8)) {
        *(undefined4 *)(iVar4 + 0x78) = 0;
LAB_088b5018:
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    goto LAB_088b5024;
  }
  if (*(char *)(param_1 + 0xdb) == '\0') goto LAB_088b5024;
  if (*(char *)(param_1 + 0xac) == '\0') {
    FUN_0880701c(param_1,0x16,1,0);
    iVar4 = *(int *)(param_1 + 0x80);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x84) == *(int *)(param_1 + 8)) {
        *(undefined4 *)(iVar4 + 0x78) = 0x40400000;
      }
      goto LAB_088b4fb0;
    }
    cVar5 = *(char *)(param_1 + 0x26);
  }
  else {
    FUN_0880701c(param_1,0x13,1,0);
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      cVar5 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(int *)(iVar4 + 0x84) == *(int *)(param_1 + 8)) {
        *(undefined4 *)(iVar4 + 0x78) = 0xc0400000;
      }
LAB_088b4fb0:
      cVar5 = *(char *)(param_1 + 0x26);
    }
  }
  *(char *)(param_1 + 0x26) = cVar5 + '\x01';
LAB_088b5024:
  FUN_08807100(param_1);
  return;
}

