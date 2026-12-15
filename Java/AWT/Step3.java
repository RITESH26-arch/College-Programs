import java.awt.*;
import java.awt.event.*;

public class Step3 {
    public static void main(String[] args){
        Frame f = new Frame("new DingDing !");
        
        f.add(new Label("DingDing"));
        f.add(new TextField("Ohhhhhhhh !!"));
        f.add(new Button("Chalo chale gumne !!"));

        f.addWindowListener(new WindowAdapter(){
            public void windowClosing(WindowEvent e){
                f.dispose();
            }
        });



        f.setSize(300,200);
        f.setVisible(true);
    }
}
