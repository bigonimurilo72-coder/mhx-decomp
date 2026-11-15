// FUN_08872904 @ 08872904 (size 628)

void FUN_08872904(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  
  uVar2 = FUN_088078bc();
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
  fVar6 = *(float *)(iVar3 + 0x30) - *(float *)(param_1 + 0x2c);
  uVar7 = FUN_08992534(*(float *)(iVar3 + 0x34) - *(float *)(param_1 + 0x30));
  uVar7 = FUN_089928c8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_089b1870,DAT_089b1874);
  uVar5 = FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  FUN_0880dbc0(0x40c00000,fVar6,uVar5,param_1,param_1 + 0x2c4);
  *(float *)(param_1 + 0x324) = fVar6;
  *(undefined4 *)(param_1 + 0x328) = uVar5;
  if ((uVar2 & 1) != 0) {
    FUN_08804544(param_1,0x10021);
  }
  if ((uVar2 & 2) == 0) {
    cVar4 = *(char *)(param_1 + 0xdb);
  }
  else {
    iVar3 = param_1 + 0x2c;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
    if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x70)) {
      if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
        FUN_0894e6a0(param_1,0x86,iVar3,uVar1,0x14);
        FUN_0894dd34(0xa5,iVar3,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x10053);
        cVar4 = *(char *)(param_1 + 0xdb);
      }
      else {
        FUN_0894dd34(0xa6,iVar3,uVar1);
        FUN_08804544(param_1,0x10037);
        cVar4 = *(char *)(param_1 + 0xdb);
      }
    }
    else {
      FUN_0894dd34(0xa4,iVar3,uVar1);
      FUN_08804544(param_1,0x10037);
      cVar4 = *(char *)(param_1 + 0xdb);
    }
  }
  if (cVar4 != '\0') {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    if (*(char *)(param_1 + 0x78) == '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      FUN_0880701c(param_1,6,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x70)) {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  return;
}

