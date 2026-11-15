// FUN_08804a5c @ 08804a5c (size 492)

void FUN_08804a5c(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  cVar1 = *(char *)(param_1 + 1);
  bVar2 = false;
  uVar6 = 0;
  puVar5 = (undefined1 *)*param_1;
  while( true ) {
    switch(*puVar5) {
    case 0xf0:
      if (cVar1 == *(char *)(param_1 + 1)) {
        *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        *param_1 = puVar5 + 1;
        uVar6 = (**(code **)(param_1[2] + 0x1c))((int)param_1 + (int)*(short *)(param_1[2] + 0x18));
      }
      else {
        bVar2 = true;
      }
      break;
    case 0xf1:
      if (cVar1 == *(char *)(param_1 + 1)) {
        *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        *param_1 = puVar5 + 1;
        iVar4 = (**(code **)(param_1[2] + 0x1c))((int)param_1 + (int)*(short *)(param_1[2] + 0x18));
        uVar6 = (uint)(iVar4 == 0);
      }
      else {
        bVar2 = true;
      }
      break;
    case 0xf2:
      *param_1 = puVar5 + 1;
      uVar3 = (**(code **)(param_1[2] + 0x1c))((int)param_1 + (int)*(short *)(param_1[2] + 0x18));
      uVar6 = (uint)((uVar6 & uVar3) != 0);
      break;
    case 0xf3:
      *param_1 = puVar5 + 1;
      iVar4 = (**(code **)(param_1[2] + 0x1c))((int)param_1 + (int)*(short *)(param_1[2] + 0x18));
      uVar6 = uVar6 & iVar4 == 0;
      break;
    case 0xf4:
      *param_1 = puVar5 + 1;
      iVar4 = (**(code **)(param_1[2] + 0x1c))((int)param_1 + (int)*(short *)(param_1[2] + 0x18));
      uVar6 = (uint)(uVar6 != 0 || iVar4 != 0);
      break;
    case 0xf5:
      *param_1 = puVar5 + 1;
      iVar4 = (**(code **)(param_1[2] + 0x1c))((int)param_1 + (int)*(short *)(param_1[2] + 0x18));
      uVar6 = (uint)(uVar6 != 0 || iVar4 == 0);
      break;
    case 0xf6:
      *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
      *param_1 = puVar5 + 1;
      uVar6 = 1;
      bVar2 = true;
      break;
    default:
      bVar2 = true;
    }
    if (bVar2) break;
    puVar5 = (undefined1 *)*param_1;
  }
  if (uVar6 == 0) {
    FUN_08804928(param_1);
  }
  return;
}

