import java.awt.*;
import java.awt.event.*;

public class Step2 {
    public static void main(String[] args){
        Frame f = new Frame("My Window !");
        f.setLayout(new FlowLayout());

        f.add(new Label("Name"));
        f.add(new TextField("Ritesh"));
        f.add(new Button("ok"));

        f.addWindowListener(new WindowAdapter(){
            public void windowClosing(WindowEvent e){
                f.dispose();
            }
        });


        f.setSize(200,300);
        f.setVisible(true);
    }
}
