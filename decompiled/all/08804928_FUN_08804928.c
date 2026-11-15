// FUN_08804928 @ 08804928 (size 308)

void FUN_08804928(undefined4 *param_1)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  
  cVar4 = *(char *)(param_1 + 1);
  bVar1 = false;
  pbVar2 = (byte *)*param_1;
  while( true ) {
    if (*pbVar2 < 0xf0) {
      (**(code **)(param_1[2] + 0x14))((int)param_1 + (int)*(short *)(param_1[2] + 0x10));
    }
    else {
      pbVar3 = pbVar2 + 1;
      switch(*pbVar2) {
      case 0xf0:
      case 0xf1:
        *param_1 = pbVar3;
        (**(code **)(param_1[2] + 0x24))((int)param_1 + (int)*(short *)(param_1[2] + 0x20));
        cVar4 = cVar4 + '\x01';
        break;
      default:
        *param_1 = pbVar3;
        (**(code **)(param_1[2] + 0x24))((int)param_1 + (int)*(short *)(param_1[2] + 0x20));
        break;
      case 0xf6:
      case 0xfa:
        cVar4 = cVar4 + '\x01';
        *param_1 = pbVar3;
        break;
      case 0xf7:
        *param_1 = pbVar3;
        if (cVar4 == *(char *)(param_1 + 1)) {
          bVar1 = true;
        }
        break;
      case 0xf8:
      case 0xf9:
      case 0xfb:
        *param_1 = pbVar3;
        if (cVar4 == *(char *)(param_1 + 1)) {
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
          bVar1 = true;
        }
        else {
          cVar4 = cVar4 + -1;
        }
      }
    }
    if (bVar1) break;
    pbVar2 = (byte *)*param_1;
  }
  return;
}

