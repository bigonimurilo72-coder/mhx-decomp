// FUN_088e19a4 @ 088e19a4 (size 1012)

void FUN_088e19a4(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined2 uVar6;
  float fVar7;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = *(float *)(param_1 + 0x2c);
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar7 = *(float *)(*(int *)(param_1 + 0x70) + 0x8c);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
      if ((*(short *)(param_1 + 0x66) != -0x4000) || (fVar7 < *(float *)(iVar4 + 0x30))) {
        if (*(short *)(param_1 + 0x66) != 0x4000) {
          return;
        }
        if (*(float *)(iVar4 + 0x30) < fVar7) {
          return;
        }
        iVar4 = *(int *)(param_1 + 0x70);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x70);
      }
      FUN_0880786c(*(undefined4 *)(iVar4 + 0x70),0);
      FUN_08962dc4(0,0,0,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x70) + 0xc4),0,
                   *(undefined4 *)(param_1 + 0xc4),8);
      FUN_088dfce4(param_1,6);
      FUN_08804544(param_1,0x10027);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_088dfce4(param_1,7);
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          fVar7 = *(float *)(param_1 + 0x154) - 65.0;
        }
        else {
          fVar7 = 65.0 - *(float *)(param_1 + 0x154);
        }
        local_30 = local_30 + fVar7;
        FUN_0880e200(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),&local_30);
        if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
          *(undefined1 *)(param_1 + 0x26) = 4;
        }
        else {
          *(undefined1 *)(param_1 + 0x26) = 3;
        }
      }
    }
    else if (bVar1 == 3) {
      uVar6 = (undefined2)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 1489.0);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined2 *)(param_1 + 0x62) = uVar6;
        uVar3 = FUN_088078bc(param_1);
        if ((uVar3 & 1) != 0) {
          *(undefined2 *)(param_1 + 0x62) = 0x4000;
          *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x62);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          FUN_08804544(param_1,0x1006e);
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x62) = uVar6;
        uVar3 = FUN_088078bc(param_1);
        if ((uVar3 & 1) == 0) {
          sVar2 = *(short *)(param_1 + 0x62);
        }
        else {
          *(undefined2 *)(param_1 + 0x62) = 0xc000;
          *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x62);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          FUN_08804544(param_1,0x1006e);
          sVar2 = *(short *)(param_1 + 0x62);
        }
        if (sVar2 == 0) {
          *(undefined2 *)(param_1 + 0x62) = 0xf000;
        }
      }
    }
    else if (bVar1 == 4) {
      uVar3 = FUN_088078bc(param_1);
      if ((uVar3 & 1) == 0) {
        if ((uVar3 & 2) == 0) {
          if ((uVar3 & 4) != 0) {
            FUN_08804544(param_1,0x30072);
          }
          cVar5 = *(char *)(param_1 + 0xdb);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x98) = 0;
          FUN_08840280(DAT_08a27a00);
          FUN_08840420(DAT_08a27a00,*(undefined2 *)(param_1 + 0x316),0);
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
          local_24 = *(undefined4 *)(iVar4 + 0x30);
          local_20 = 0x43160000;
          iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
          local_1c = *(undefined4 *)(iVar4 + 0x38);
          FUN_0894dd34(10,&local_24,*(undefined2 *)(param_1 + 0x66));
          cVar5 = *(char *)(param_1 + 0xdb);
        }
      }
      else {
        FUN_08804544(param_1,0x1006e);
        cVar5 = *(char *)(param_1 + 0xdb);
      }
      if (cVar5 != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x70) + 0x6c) = 0;
        FUN_0880786c(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x70),0);
        FUN_08962dc4(0,0,0,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x70) + 0xc4),0,
                     *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),0xc);
      }
    }
    else {
      FUN_088dfce4(param_1,0xb);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}

