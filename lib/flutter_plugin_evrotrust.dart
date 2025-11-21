import 'flutter_plugin_evrotrust_platform_interface.dart';

class FlutterPluginEvrotrust {
  Future<String?> getPlatformVersion() {
    return FlutterPluginEvrotrustPlatform.instance.getPlatformVersion();
  }

  Future<String?> startIdentification(String code) {
    return FlutterPluginEvrotrustPlatform.instance.startIdentification(code);
  }
}
