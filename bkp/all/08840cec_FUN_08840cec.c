// FUN_08840cec @ 08840cec (size 508)

void FUN_08840cec(int param_1)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x390);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3f0);
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0883fa20(param_1,7);
    iVar7 = param_1 + 0x2c;
    if (*(char *)(param_1 + 0x3a4) == '\0') {
      FUN_08804544(param_1,0x20005);
      iVar6 = *(int *)(param_1 + 0xb0);
      sVar2 = *(short *)(iVar6 + 0x38);
      uVar5 = FUN_08922efc(&DAT_08a27878);
      (**(code **)(iVar6 + 0x3c))(param_1 + sVar2,(uVar5 & 1) + 7);
      uVar3 = *(ushort *)(param_1 + 0x150);
      cVar1 = *(char *)(param_1 + 0x69);
      uVar4 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      FUN_08804544(param_1,0x20007);
      iVar6 = *(int *)(param_1 + 0xb0);
      sVar2 = *(short *)(iVar6 + 0x38);
      uVar5 = FUN_08922efc(&DAT_08a27878);
      (**(code **)(iVar6 + 0x3c))(param_1 + sVar2,(uVar5 & 1) + 9);
      uVar3 = *(ushort *)(param_1 + 0x150);
      cVar1 = *(char *)(param_1 + 0x69);
      uVar4 = *(undefined2 *)(param_1 + 0x66);
    }
    if ((uVar3 & 3) == 0) {
      if (cVar1 == '\0') {
        FUN_0894dd34(0x5f,iVar7,uVar4);
      }
      else {
        FUN_0894dd34(0x71,iVar7,uVar4);
      }
    }
    else if (cVar1 == '\0') {
      FUN_0894dd34(0x6a,iVar7,uVar4);
    }
    else {
      FUN_0894dd34(0x76,iVar7,uVar4);
    }
    FUN_0883f110(param_1);
  }
  if ((*(float *)(param_1 + 0x48) < 0.0) || ((*(ushort *)(param_1 + 0x14e) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_0883e708(param_1);
  return;
}

