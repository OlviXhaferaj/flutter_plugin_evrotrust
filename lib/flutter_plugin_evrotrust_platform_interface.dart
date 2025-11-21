import 'package:plugin_platform_interface/plugin_platform_interface.dart';

import 'flutter_plugin_evrotrust_method_channel.dart';

abstract class FlutterPluginEvrotrustPlatform extends PlatformInterface {
  /// Constructs a FlutterPluginEvrotrustPlatform.
  FlutterPluginEvrotrustPlatform() : super(token: _token);

  static final Object _token = Object();

  static FlutterPluginEvrotrustPlatform _instance =
      MethodChannelFlutterPluginEvrotrust();

  /// The default instance of [FlutterPluginEvrotrustPlatform] to use.
  ///
  /// Defaults to [MethodChannelFlutterPluginEvrotrust].
  static FlutterPluginEvrotrustPlatform get instance => _instance;

  /// Platform-specific implementations should set this with their own
  /// platform-specific class that extends [FlutterPluginEvrotrustPlatform] when
  /// they register themselves.
  static set instance(FlutterPluginEvrotrustPlatform instance) {
    PlatformInterface.verifyToken(instance, _token);
    _instance = instance;
  }

  Future<String?> getPlatformVersion() {
    throw UnimplementedError('platformVersion() has not been implemented.');
  }

  Future<String?> startIdentification(String code) {
    throw UnimplementedError('startIdentification() has not been implemented.');
  }
}
